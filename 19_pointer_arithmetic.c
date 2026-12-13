// Idea: adding 1 to a pointer moves it to the NEXT element, not the next byte.

#include <stdio.h>

int main(void)
{
    int values[3] = {10, 20, 30};
    int *p = values;            // same as &values[0]

    printf("%d\n", *p);         // 10
    printf("%d\n", *(p + 1));   // 20
    printf("%d\n", p[2]);       // 30: p[2] means *(p + 2)

    // Walk until the address just after the last element
    for (int *q = values; q < values + 3; q++) {
        printf("%d ", *q);      // 10 20 30
    }
    printf("\n");

    return 0;
}
