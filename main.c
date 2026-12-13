
#include <stdio.h>

int main(void)
{
    int n;

    printf("Type a whole number: ");


    if (scanf("%d", &n) != 1) {
        printf("That was not a number.\n");
        return 1;               
    }

    printf("Double of %d is %d\n", n, n * 2);
    return 0;
}