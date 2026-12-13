// Idea: switch picks a branch according to the exact value of one variable.

#include <stdio.h>

int main(void)
{
    int day = 6;

    switch (day) {
    case 6:                  // no break here, so 6 carries on into case 7
    case 7:
        printf("weekend\n");
        break;               // break = leave the switch now
    case 3:
        printf("Wednesday\n");
        break;
    default:                 // runs when no case matches
        printf("another school day\n");
        break;
    }

    return 0;
}
