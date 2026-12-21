// Idea: an array that grows: when it is full, realloc hands back a bigger block.

#include <stdio.h>
#include <stdlib.h>   // malloc, realloc, free

int main(void)
{
    int capacity = 2;                 // how many ints fit right now
    int size = 0;                     // how many ints are actually stored
    int *data = malloc(capacity * sizeof *data);
    if (data == NULL) {
        return 1;
    }

    for (int v = 10; v <= 50; v += 10) {
        if (size == capacity) {       // full: double the room
            capacity *= 2;            // 2 -> 4 -> 8
            int *bigger = realloc(data, capacity * sizeof *data);
            if (bigger == NULL) {     // keep the old block if realloc fails
                free(data);
                return 1;
            }
            data = bigger;            // the block may have moved: use the new address
            printf("grew to %d\n", capacity);
        }
        data[size++] = v;
    }

    for (int i = 0; i < size; i++) {
        printf("%d ", data[i]);       // 10 20 30 40 50
    }
    printf("\n");

    free(data);
    return 0;
}
