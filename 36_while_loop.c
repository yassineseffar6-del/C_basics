// Idea: n % 10 reads the last digit and n / 10 removes it, so a while loop can add them all.

#include <stdio.h>

int main(void) {
    int n = 4821;
    int sum = 0;

    while (n > 0) {
        sum += n % 10;   /* last digit */
        n /= 10;         /* drop the last digit */
    }

    printf("Digit sum: %d\n", sum);   // Digit sum: 15
    return 0;
}
