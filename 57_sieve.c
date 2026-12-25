// Idea: to find every prime up to N, cross out the multiples of each prime.

#include <stdbool.h>
#include <stdio.h>

#define N 50

int main(void)
{
    bool crossed[N + 1] = {false};
    int count = 0;

    for (int p = 2; p <= N; p++) {
        if (crossed[p]) {
            continue;
        }
        printf("%d ", p);                // nobody crossed it out: it is prime
        count++;
        // start at p * p: smaller multiples were crossed out by smaller primes
        for (int m = p * p; m <= N; m += p) {
            crossed[m] = true;
        }
    }
    printf("\n");    // 2 3 5 7 11 13 17 19 23 29 31 37 41 43 47
    printf("%d primes\n", count);        // 15 primes
    return 0;
}
