// Idea: a grid sized at run time can be ONE block; cell (r, c) sits at r * cols + c.

#include <stdio.h>
#include <stdlib.h>   // calloc

int main(void)
{
    int rows = 3;
    int cols = 4;

    // calloc is malloc that also fills the memory with zeros
    int *grid = calloc((size_t)rows * (size_t)cols, sizeof *grid);
    if (grid == NULL) {
        return 1;
    }

    grid[1 * cols + 2] = 7;              // row 1, column 2
    grid[2 * cols + 0] = 5;              // row 2, column 0

    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            printf("%d ", grid[r * cols + c]);
        }
        printf("\n");
    }
    // 0 0 0 0
    // 0 0 7 0
    // 5 0 0 0

    free(grid);                          // one block, so one free
    return 0;
}
