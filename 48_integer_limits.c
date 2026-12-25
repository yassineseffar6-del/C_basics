// Idea: an int has a biggest value; check BEFORE you go past it.

#include <limits.h>   // INT_MAX, INT_MIN, UINT_MAX
#include <stdbool.h>
#include <stdio.h>

// Going past INT_MAX is undefined behaviour: the program may do anything.
// So the test is written in a way that never overflows itself.
bool safe_add(int a, int b, int *result)
{
    if (b > 0 && a > INT_MAX - b) {
        return false;
    }
    if (b < 0 && a < INT_MIN - b) {
        return false;
    }
    *result = a + b;
    return true;
}

int main(void)
{
    printf("%d to %d\n", INT_MIN, INT_MAX);   // -2147483648 to 2147483647

    int r;
    if (safe_add(2000000000, 100, &r)) {
        printf("sum = %d\n", r);              // sum = 2000000100
    }
    if (!safe_add(2000000000, 2000000000, &r)) {
        printf("too big\n");                  // too big
    }

    // unsigned is different: it wraps round to 0, and that is guaranteed
    unsigned int u = UINT_MAX;
    u = u + 1;
    printf("u = %u\n", u);                    // u = 0
    return 0;
}
