// Idea: a variable only exists inside the { } where it was created.

#include <stdio.h>

int counter = 0;             // global: every function can see it

void tick(void)
{
    counter++;               // changes the global one
}

int main(void)
{
    int x = 1;

    {
        int x = 99;          // a NEW x, which hides the outer one in this block
        printf("inner x = %d\n", x);    // inner x = 99
    }                        // the inner x disappears here
    printf("outer x = %d\n", x);        // outer x = 1

    for (int i = 0; i < 3; i++) {
        tick();
    }
    // printf("%d", i);      // error: i only existed inside the loop
    printf("counter = %d\n", counter);  // counter = 3
    return 0;
}
