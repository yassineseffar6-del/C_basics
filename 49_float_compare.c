// Idea: decimals are stored approximately, so never compare them with ==.

#include <stdbool.h>
#include <stdio.h>

bool close_enough(double a, double b)
{
    double gap = a - b;
    if (gap < 0) {
        gap = -gap;
    }
    return gap < 1e-9;       // 1e-9 = 0.000000001
}

int main(void)
{
    double sum = 0.1 + 0.2;

    printf("%.2f\n", sum);                     // 0.30
    printf("%.17f\n", sum);                    // 0.30000000000000004
    printf("== says %d\n", sum == 0.3);        // == says 0
    printf("close_enough says %d\n", close_enough(sum, 0.3));  // close_enough says 1

    // For money, count in pence with an int: it is always exact.
    int pence = 10 + 20;
    printf("%d.%02d\n", pence / 100, pence % 100);   // 0.30
    return 0;
}
