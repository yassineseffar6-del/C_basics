// Idea: a program can receive words typed after its name.
// Try:  ./args hello 42

#include <stdio.h>

// argc = number of words, argv = the words themselves (strings)
int main(int argc, char *argv[])
{
    // argv[0] is the program's own name, so argc is at least 1 here
    for (int i = 0; i < argc; i++) {
        printf("argv[%d] = %s\n", i, argv[i]);
    }

    return 0;
}
