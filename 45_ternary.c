// Idea: test ? a : b is a small if/else that gives back a value.

#include <stdio.h>

int max(int a, int b)
{
    return a > b ? a : b;    // "is a > b? then a, otherwise b"
}

int main(void)
{
    printf("max = %d\n", max(4, 9));    // max = 9

    // Handy for plurals, where an if/else would repeat the whole printf
    for (int n = 0; n <= 2; n++) {
        printf("%d file%s\n", n, n == 1 ? "" : "s");  // 0 files / 1 file / 2 files
    }

    // Trap: nesting them gets hard to read. Prefer if/else past two choices.
    int t = -5;
    printf("%s\n", t < 0 ? "ice" : t < 100 ? "water" : "steam");  // ice
    return 0;
}
