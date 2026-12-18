#include <stdio.h>

/* Sums the digits of a number with a while loop. */

int main(void) {
    int n = 4821;
    int sum = 0;

    while (n > 0) {
        sum += n % 10;   /* last digit */
        n /= 10;         /* drop the last digit */
    }

    printf("Digit sum: %d\n", sum);
    return 0;
}
