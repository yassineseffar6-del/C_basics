// Idea: a loop inside a loop draws grids: the outer one picks the row, the inner one fills it.

#include <stdio.h>

int main(void) {
    int rows = 5;

    printf("Triangle:\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 0; j < i; j++) {
            printf("*");
        }
        printf("\n");
    }

    printf("\nMultiplication table (1 to 4):\n");
    for (int a = 1; a <= 4; a++) {
        for (int b = 1; b <= 4; b++) {
            printf("%4d", a * b);
        }
        printf("\n");
    }

    return 0;
}
