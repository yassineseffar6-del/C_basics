// Idea: give a block of code a name so you can reuse it.

#include <stdio.h>

// "int square(int x)": takes an int called x, gives back an int
int square(int x)
{
    return x * x;
}

// void = gives nothing back
void print_line(int length)
{
    for (int i = 0; i < length; i++) {
        printf("-");
    }
    printf("\n");
}

// C reads from top to bottom: a function must be declared before it is used.
int main(void)
{
    print_line(10);
    printf("square(5) = %d\n", square(5));   // 25
    print_line(10);
    return 0;
}
