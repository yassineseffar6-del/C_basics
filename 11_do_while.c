// Idea: do ... while runs the block FIRST and tests afterwards,
// so the block always runs at least once.

#include <stdio.h>

int main(void)
{
    int n = 4321;
    int digits = 0;

    do {
        digits++;            // count one digit
        n /= 10;             // remove the last digit: 432, 43, 4, 0
    } while (n != 0);        // != means "is different from"

    printf("digits: %d\n", digits);   // 4 (and 0 would correctly give 1)
    return 0;
}
