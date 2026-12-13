// Idea: repeat lines.

#include <stdio.h>

int main(void)
{
    // for (start; keep going while true; step after each turn)
    int total = 0;
    for (int i = 1; i <= 4; i++) {    // i++ means "add 1 to i"
        total += i;                   // same as total = total + i
        printf("i=%d total=%d\n", i, total);
    }
    // totals seen: 1, 3, 6, 10

    // while: use it when you do not know the number of turns in advance
    int n = 40;
    while (n > 1) {
        n = n / 2;                    // 20, 10, 5, 2, 1
        printf("n=%d\n", n);
    }

    return 0;
}
