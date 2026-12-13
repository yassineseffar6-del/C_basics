// Idea: write to a file, then read it back.

#include <stdio.h>

int main(void)
{
    // "w" = write. It ERASES scores.txt if it already exists.
    FILE *f = fopen("scores.txt", "w");
    if (f == NULL) {
        printf("cannot open the file\n");
        return 1;
    }
    fprintf(f, "12\n15\n9\n");   // like printf, but into the file
    fclose(f);                   // always close: this saves the data

    f = fopen("scores.txt", "r");   // "r" = read
    if (f == NULL) {
        printf("cannot open the file\n");
        return 1;
    }

    int score;
    int total = 0;
    // fscanf returns 1 as long as it manages to read one more number
    while (fscanf(f, "%d", &score) == 1) {
        total += score;
    }
    fclose(f);

    printf("total = %d\n", total);   // 36
    return 0;
}
