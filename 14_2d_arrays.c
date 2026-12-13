// Idea: a 2D array is a grid. You write grid[row][column].

#include <stdio.h>

int main(void)
{
    int grid[2][3] = {
        {1, 2, 3},           // row 0
        {4, 5, 6}            // row 1
    };

    // The outer loop picks a row, the inner loop walks along it
    for (int row = 0; row < 2; row++) {
        int sum = 0;         // starts again at 0 for each row
        for (int col = 0; col < 3; col++) {
            printf("%d ", grid[row][col]);
            sum += grid[row][col];
        }
        printf("| sum = %d\n", sum);   // 6, then 15
    }

    return 0;
}
