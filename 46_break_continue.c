// Idea: break leaves the loop, continue jumps straight to the next turn.

#include <stdio.h>

int main(void)
{
    // continue: skip the multiples of 3
    for (int i = 1; i <= 7; i++) {
        if (i % 3 == 0) {
            continue;
        }
        printf("%d ", i);
    }
    printf("\n");                        // 1 2 4 5 7

    // break: stop at the first negative number
    int v[] = {8, 3, -2, 6};
    int where = -1;
    for (int i = 0; i < 4; i++) {
        if (v[i] < 0) {
            where = i;
            break;
        }
    }
    printf("first negative at %d\n", where);   // first negative at 2

    // Trap: break only leaves the INNER loop
    for (int row = 0; row < 2; row++) {
        for (int col = 0; col < 5; col++) {
            if (col == 2) {
                break;
            }
            printf("(%d,%d) ", row, col);
        }
    }
    printf("\n");                        // (0,0) (0,1) (1,0) (1,1)
    return 0;
}
