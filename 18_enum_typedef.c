// Idea: enum gives names to numbers; typedef gives a new name to a type.

#include <stdio.h>

// RED is 0, ORANGE is 1, GREEN is 2
typedef enum { RED, ORANGE, GREEN } Light;   // the new type is called Light

Light next_light(Light current)
{
    if (current == RED)   return GREEN;
    if (current == GREEN) return ORANGE;
    return RED;
}

int main(void)
{
    Light now = RED;
    printf("%d\n", now);        // 0: underneath, it is just a number

    now = next_light(now);
    printf("%d\n", now);        // 2 (GREEN)

    return 0;
}
