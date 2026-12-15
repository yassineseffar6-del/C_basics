// Idea: reverse a string in place by swapping both ends towards the middle.

#include <stdio.h>
#include <string.h>

void reverse(char *s)
{
    int i = 0;
    int j = (int)strlen(s) - 1;

    while (i < j) {
        char tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
        i++;
        j--;
    }
}

int main(void)
{
    char word[] = "pointer";
    reverse(word);
    printf("%s\n", word);        // retniop
    return 0;
}
