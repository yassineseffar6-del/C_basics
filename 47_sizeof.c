// Idea: sizeof gives the size of a type or variable, in bytes.

#include <stdio.h>

// v is really a pointer here, so sizeof v would NOT give the array size.
// That is why the length is passed as a second argument.
int sum(const int *v, size_t n)
{
    int total = 0;
    for (size_t i = 0; i < n; i++) {
        total += v[i];
    }
    return total;
}

int main(void)
{
    // Only char is guaranteed (1). The others are the usual values on a PC.
    printf("char   %zu\n", sizeof(char));     // 1
    printf("short  %zu\n", sizeof(short));    // 2
    printf("int    %zu\n", sizeof(int));      // 4
    printf("double %zu\n", sizeof(double));   // 8

    int v[] = {10, 20, 30, 40, 50};
    size_t n = sizeof v / sizeof v[0];        // 20 bytes / 4 bytes
    printf("%zu items, sum %d\n", n, sum(v, n));   // 5 items, sum 150

    char word[] = "cat";
    printf("%zu\n", sizeof word);             // 4: c, a, t and the hidden '\0'
    return 0;
}
