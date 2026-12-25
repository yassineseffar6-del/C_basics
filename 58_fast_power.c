// Idea: square the base and halve the exponent, so 2^30 takes 5 turns instead of 30.

#include <stdio.h>

long long power(long long base, unsigned int exp, int *turns)
{
    long long result = 1;
    *turns = 0;
    while (exp > 0) {
        if (exp % 2 == 1) {              // odd: use up one factor now
            result *= base;
        }
        exp /= 2;
        if (exp > 0) {                   // no useless last squaring, it could overflow
            base *= base;
        }
        (*turns)++;
    }
    return result;
}

int main(void)
{
    int turns;
    long long r = power(2, 30, &turns);
    printf("2^30 = %lld in %d turns\n", r, turns);   // 2^30 = 1073741824 in 5 turns

    r = power(3, 13, &turns);
    printf("3^13 = %lld in %d turns\n", r, turns);   // 3^13 = 1594323 in 4 turns
    return 0;
}
