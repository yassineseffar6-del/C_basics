// Idea: read a number typed by the user, and check that it really is one.

#include <stdio.h>

int main(void)
{
    int n;

    printf("Type a whole number: ");

    // scanf needs the ADDRESS of n so that it can write into it.
    // It returns how many values it managed to read (here we want 1).
    if (scanf("%d", &n) != 1) {
        printf("That was not a number.\n");
        return 1;               // not 0 = something went wrong
    }

    printf("Double of %d is %d\n", n, n * 2);
    return 0;
}
