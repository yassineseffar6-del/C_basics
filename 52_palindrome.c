// Idea: walk two indexes from both ends; if they ever disagree, it is not a palindrome.

#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

bool is_palindrome(const char *s)
{
    size_t left = 0;
    size_t right = strlen(s);            // one past the last letter

    while (left < right) {
        unsigned char a = (unsigned char)s[left];
        unsigned char b = (unsigned char)s[right - 1];
        if (!isalnum(a)) {               // skip spaces and punctuation
            left++;
        } else if (!isalnum(b)) {
            right--;
        } else if (tolower(a) != tolower(b)) {
            return false;
        } else {
            left++;
            right--;
        }
    }
    return true;
}

int main(void)
{
    const char *tests[] = {"level", "hello", "Never odd or even", ""};

    for (int i = 0; i < 4; i++) {
        printf("\"%s\": %s\n", tests[i], is_palindrome(tests[i]) ? "yes" : "no");
    }
    // "level": yes / "hello": no / "Never odd or even": yes / "": yes
    return 0;
}
