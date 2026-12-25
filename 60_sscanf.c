// Idea: sscanf is scanf reading from a string, handy to pull values out of a line.

#include <stdio.h>

int main(void)
{
    const char *lines[] = {"Sara 15", "Adam 12", "broken line", "Lina 18"};
    int total = 0;
    int good = 0;

    for (int i = 0; i < 4; i++) {
        char name[16];
        int mark;
        // %15s stops at 15 letters, so name (16 boxes) can never overflow
        if (sscanf(lines[i], "%15s %d", name, &mark) == 2) {
            printf("%s got %d\n", name, mark);
            total += mark;
            good++;
        } else {
            printf("skipped: %s\n", lines[i]);
        }
    }
    // Sara got 15 / Adam got 12 / skipped: broken line / Lina got 18
    printf("average %.1f\n", (double)total / good);  // average 15.0
    return 0;
}
