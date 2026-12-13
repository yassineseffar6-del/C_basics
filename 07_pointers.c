// Idea: a pointer is a variable that stores the ADDRESS of another variable.
//   &x  = "the address of x"
//   int *p  = "p holds the address of an int"
//   *p  = "the int found at that address"

#include <stdio.h>

// Gets a COPY of the value: the original does not change
void add_one_copy(int n)
{
    n = n + 1;
}

// Gets the address: it can change the original
void add_one_real(int *p)
{
    *p = *p + 1;
}

int main(void)
{
    int x = 5;
    int *p = &x;                    // p now points at x

    printf("x=%d *p=%d\n", x, *p);  // 5 5
    *p = 10;                        // writes into x through p
    printf("x=%d\n", x);            // 10

    add_one_copy(x);
    printf("after copy: %d\n", x);  // still 10

    add_one_real(&x);
    printf("after real: %d\n", x);  // 11

    return 0;
}
