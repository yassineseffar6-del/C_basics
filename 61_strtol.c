// Idea: strtol turns text into a number AND tells you where it stopped reading.

#include <errno.h>
#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>   // strtol

// atoi("12abc") gives 12 and atoi("abc") gives 0: you never see the mistake.
bool parse_int(const char *s, int *out)
{
    char *end;
    errno = 0;
    long n = strtol(s, &end, 10);        // 10 = ordinary decimal numbers

    if (end == s || *end != '\0') {
        return false;                    // nothing read, or junk left over
    }
    if (errno == ERANGE || n < INT_MIN || n > INT_MAX) {
        return false;                    // does not fit in an int
    }
    *out = (int)n;
    return true;
}

int main(void)
{
    const char *tests[] = {"42", "-7", "12abc", "", "99999999999"};

    for (int i = 0; i < 5; i++) {
        int n;
        if (parse_int(tests[i], &n)) {
            printf("ok  %d\n", n);
        } else {
            printf("bad \"%s\"\n", tests[i]);
        }
    }
    // ok  42 / ok  -7 / bad "12abc" / bad "" / bad "99999999999"
    return 0;
}
