// Idea: an array is a row of boxes of the same type.

#include <stdio.h>
#include <string.h>   // gives us strlen

int main(void)
{
    int marks[4] = {12, 15, 9, 18};   // indexes are 0, 1, 2, 3
    int sum = 0;

    for (int i = 0; i < 4; i++) {     // i < 4, NOT i <= 4: marks[4] does not exist
        sum += marks[i];
    }
    printf("average = %.2f\n", sum / 4.0);   // 4.0 keeps the decimals: 13.50

    // A string is an array of char ending with a hidden '\0' (the "stop" mark)
    char name[] = "Sara";             // S a r a \0  = 5 boxes
    printf("name=%s\n", name);        // %s = string
    printf("length=%zu boxes=%zu\n", strlen(name), sizeof(name));  // 4 and 5
    // %zu is the format for sizes; sizeof = number of bytes used

    return 0;
}
