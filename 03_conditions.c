// Idea: run some lines only when a test is true.

#include <stdio.h>

int main(void)
{
    int mark = 13;

    // Tests are checked from top to bottom; only the first true one runs.
    if (mark >= 16) {
        printf("very good\n");
    } else if (mark >= 10) {          // 13 >= 10 is true, so this one runs
        printf("pass\n");
    } else {
        printf("fail\n");
    }

    // && = and, || = or, ! = not
    if (mark >= 10 && mark < 16) {
        printf("between 10 and 15\n");
    }

    // == compares; = stores. Mixing them up is a classic bug.
    if (mark == 13) {
        printf("exactly 13\n");
    }

    return 0;
}
