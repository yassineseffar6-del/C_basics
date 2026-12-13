// Idea: a static variable inside a function keeps its value between calls.

#include <stdio.h>

int counter(void)
{
    static int count = 0;   // set to 0 once only, not at every call
    count++;
    return count;
}

int main(void)
{
    // Separate lines, so the order of the calls is certain
    printf("%d\n", counter());   // 1
    printf("%d\n", counter());   // 2
    printf("%d\n", counter());   // 3
    return 0;
}
