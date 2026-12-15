// Idea: Euclid's algorithm and a prime test, both with loops only.

#include <stdio.h>

int gcd(int a, int b)
{
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int is_prime(int n)
{
    if (n < 2) {
        return 0;
    }
    for (int d = 2; d * d <= n; d++) {
        if (n % d == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    printf("gcd(48, 18) = %d\n", gcd(48, 18));    // 6
    for (int n = 1; n <= 20; n++) {
        if (is_prime(n)) {
            printf("%d ", n);                      // 2 3 5 7 11 13 17 19
        }
    }
    printf("\n");
    return 0;
}
