// Idea: a struct groups several values under one name.

#include <stdio.h>

struct Point {
    int x;
    int y;
};                              // do not forget this semicolon

// p is the address of a Point; p->x means "the x of the Point p points at"
void move_right(struct Point *p, int step)
{
    p->x += step;
}

int main(void)
{
    struct Point a = {2, 3};    // x=2, y=3
    printf("(%d, %d)\n", a.x, a.y);   // use a dot on the struct itself

    move_right(&a, 5);
    printf("(%d, %d)\n", a.x, a.y);   // (7, 3)

    return 0;
}
