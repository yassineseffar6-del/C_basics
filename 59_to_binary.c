// Idea: the remainder of a division by 2 gives the binary digits, from last to first.

#include <stdio.h>

// out needs room for 32 digits and the final '\0'
void to_binary(unsigned int n, char out[33])
{
    char backwards[32];
    int len = 0;
    do {                                 // do/while, so that 0 gives "0"
        backwards[len++] = (char)('0' + n % 2);
        n /= 2;
    } while (n > 0 && len < 32);

    for (int i = 0; i < len; i++) {      // put them back in reading order
        out[i] = backwards[len - 1 - i];
    }
    out[len] = '\0';
}

unsigned int from_binary(const char *s)
{
    unsigned int n = 0;
    for (; *s == '0' || *s == '1'; s++) {
        n = n * 2 + (unsigned int)(*s - '0');
    }
    return n;
}

int main(void)
{
    char text[33];

    to_binary(13, text);
    printf("13 = %s\n", text);                       // 13 = 1101
    to_binary(0, text);
    printf("0 = %s\n", text);                        // 0 = 0
    printf("101010 = %u\n", from_binary("101010"));  // 101010 = 42
    return 0;
}
