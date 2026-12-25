// Idea: an array of strings is an array of pointers, each one to a first letter.

#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *days[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};
    int n = sizeof days / sizeof days[0];

    printf("%s\n", days[2]);             // Wednesday
    printf("%c\n", days[2][0]);          // W

    int longest = 0;
    for (int i = 1; i < n; i++) {
        if (strlen(days[i]) > strlen(days[longest])) {
            longest = i;
        }
    }
    printf("longest: %s\n", days[longest]);   // longest: Wednesday

    // Swapping two strings only swaps two pointers: no letter is copied.
    const char *tmp = days[0];
    days[0] = days[4];
    days[4] = tmp;
    printf("%s ... %s\n", days[0], days[4]);  // Friday ... Monday
    return 0;
}
