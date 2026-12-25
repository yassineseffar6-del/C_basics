// Idea: shift every letter by the same amount, and use % 26 to wrap from z to a.

#include <stdio.h>

void caesar(char *s, int shift)
{
    shift = (shift % 26 + 26) % 26;      // turns -3 into 23, so % stays positive
    for (; *s != '\0'; s++) {
        if (*s >= 'a' && *s <= 'z') {
            *s = (char)('a' + (*s - 'a' + shift) % 26);
        } else if (*s >= 'A' && *s <= 'Z') {
            *s = (char)('A' + (*s - 'A' + shift) % 26);
        }                                // anything else is left alone
    }
}

int main(void)
{
    char msg[] = "Hello, xyz!";          // an array, because we modify it

    caesar(msg, 3);
    printf("%s\n", msg);                 // Khoor, abc!

    caesar(msg, -3);                     // the opposite shift decodes it
    printf("%s\n", msg);                 // Hello, xyz!
    return 0;
}
