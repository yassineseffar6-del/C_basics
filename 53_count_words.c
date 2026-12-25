// Idea: remember if you are inside a word; a new word starts when that flips to true.

#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>

int count_words(const char *s)
{
    int words = 0;
    bool inside = false;

    for (; *s != '\0'; s++) {
        if (isspace((unsigned char)*s)) {
            inside = false;
        } else if (!inside) {            // was outside, now on a letter
            inside = true;
            words++;
        }
    }
    return words;
}

int main(void)
{
    printf("%d\n", count_words("the cat sat"));          // 3
    printf("%d\n", count_words("  extra   spaces  "));   // 2
    printf("%d\n", count_words(""));                     // 0
    return 0;
}
