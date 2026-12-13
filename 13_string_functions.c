// Idea: you cannot join or compare strings with + or ==. Use functions.

#include <stdio.h>
#include <string.h>

int main(void)
{
    char full[20];           // room for 19 characters and the final '\0'
    const char *first = "Ada";
    const char *last = "Lovelace";

    // snprintf writes text into a string and never goes past its size
    snprintf(full, sizeof(full), "%s %s", first, last);
    printf("%s\n", full);                     // Ada Lovelace
    printf("length = %zu\n", strlen(full));   // 12

    // strcmp returns 0 when the two strings are identical
    if (strcmp(first, "Ada") == 0) {
        printf("same name\n");
    }

    return 0;
}
