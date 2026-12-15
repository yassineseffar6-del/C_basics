// Idea: entry (i, j) of A x B is row i of A times column j of B.

#include <stdio.h>

#define N 2

void multiply(int a[N][N], int b[N][N], int out[N][N])
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            out[i][j] = 0;
            for (int k = 0; k < N; k++) {
                out[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

int main(void)
{
    int a[N][N] = {{1, 2}, {3, 4}};
    int b[N][N] = {{5, 6}, {7, 8}};
    int c[N][N];

    multiply(a, b, c);
    for (int i = 0; i < N; i++) {
        printf("%d %d\n", c[i][0], c[i][1]);   // 19 22 / 43 50
    }
    return 0;
}
