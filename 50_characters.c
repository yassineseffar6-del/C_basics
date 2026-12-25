// Idea: a char is a small number, so you can do arithmetic on letters.

#include <ctype.h>    // isdigit, isalpha, toupper
#include <stdio.h>

int main(void)
{
    printf("%c = %d\n", 'A', 'A');       // A = 65
    printf("%c\n", 'A' + 2);             // C
    printf("%d\n", '7' - '0');           // 7: from the character to the number

    const char *text = "Room 42b";
    int letters = 0;
    int digits = 0;
    for (int i = 0; text[i] != '\0'; i++) {
        unsigned char c = (unsigned char)text[i];  // ctype.h wants no negatives
        if (isalpha(c)) {
            letters++;
        } else if (isdigit(c)) {
            digits++;
        }
        putchar(toupper(c));
    }
    printf("\n");                        // ROOM 42B
    printf("%d letters, %d digits\n", letters, digits);  // 5 letters, 2 digits
    return 0;
}
