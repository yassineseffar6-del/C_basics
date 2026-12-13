// Idea: a pointer can hold the address of a function,
// so you can pass a function to another function.

#include <stdio.h>

int add(int a, int b)      { return a + b; }
int multiply(int a, int b) { return a * b; }

// "int (*op)(int, int)" = op points to a function
// that takes two ints and returns an int
int apply(int (*op)(int, int), int a, int b)
{
    return op(a, b);
}

int main(void)
{
    printf("%d\n", apply(add, 3, 4));        // 7
    printf("%d\n", apply(multiply, 3, 4));   // 12
    return 0;
}
