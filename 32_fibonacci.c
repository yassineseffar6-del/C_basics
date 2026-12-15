// Idea: each Fibonacci number is the sum of the two before it.

#include <stdio.h>

long fib_loop(int n)
{
    long a = 0;              // fib(0)
    long b = 1;              // fib(1)

    for (int i = 0; i < n; i++) {
        long next = a + b;
        a = b;
        b = next;
    }
    return a;
}

int main(void)
{
    for (int n = 0; n <= 10; n++) {
        printf("%ld ", fib_loop(n));     // 0 1 1 2 3 5 8 13 21 34 55
    }
    printf("\n");
    return 0;
}
