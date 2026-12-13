// Idea: ask for memory while the program runs, then give it back.

#include <stdio.h>
#include <stdlib.h>   // malloc and free

int main(void)
{
    int n = 5;       // could also come from the user

    // Ask for room for n ints; malloc gives back the address of the first one
    int *squares = malloc(n * sizeof(int));
    if (squares == NULL) {   // NULL = "no address": the request failed
        printf("not enough memory\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        squares[i] = i * i;  // used like a normal array
    }
    for (int i = 0; i < n; i++) {
        printf("%d ", squares[i]);   // 0 1 4 9 16
    }
    printf("\n");

    free(squares);           // every malloc needs exactly one free
    squares = NULL;          // so the old address cannot be used by mistake
    return 0;
}
