// Idea: #define replaces text BEFORE the program is compiled.

#include <stdio.h>

#define SIZE 4                     // no = and no semicolon
#define SQUARE(x) ((x) * (x))      // keep ALL these brackets
#define BAD_SQUARE(x) x * x        // what goes wrong without them

int main(void)
{
    int data[SIZE] = {1, 2, 3, 4};
    printf("last = %d\n", data[SIZE - 1]);      // 4

    printf("%d\n", SQUARE(2 + 3));       // ((2 + 3) * (2 + 3)) = 25
    printf("%d\n", BAD_SQUARE(2 + 3));   // 2 + 3 * 2 + 3 = 11

    return 0;
}
