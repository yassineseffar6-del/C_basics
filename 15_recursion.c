// Idea: a recursive function calls itself on a smaller problem.

#include <stdio.h>

// factorial(4) = 4 * 3 * 2 * 1
int factorial(int n)
{
    if (n <= 1) {
        return 1;            // stopping case: without it, the calls never end
    }
    return n * factorial(n - 1);
}

// factorial(4) = 4 * factorial(3)
//                    3 * factorial(2)
//                        2 * factorial(1)
//                            1
// then the results come back up: 1, 2, 6, 24

int main(void)
{
    printf("%d\n", factorial(4));   // 24
    // Above 12 the result is too big for an int
    return 0;
}
