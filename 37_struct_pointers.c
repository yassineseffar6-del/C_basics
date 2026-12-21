// Idea: with a pointer to a struct, p->x is a short way to write (*p).x.

#include <stdio.h>

struct point {
    int x;
    int y;
};

// Gets the ADDRESS of a point, so it can change the original.
void move_right(struct point *p, int steps)
{
    p->x += steps;          // same as (*p).x += steps
}

// Gets a COPY of a point: changes here are lost when it returns.
void move_copy(struct point q, int steps)
{
    q.x += steps;
}

int main(void)
{
    struct point a = {1, 2};
    struct point *p = &a;

    printf("%d %d\n", (*p).x, p->y);   // 1 2: both spellings read the same box

    move_copy(a, 100);
    printf("%d %d\n", a.x, a.y);       // 1 2: the copy changed, not a

    move_right(p, 3);
    printf("%d %d\n", a.x, a.y);       // 4 2: the function changed a itself
    return 0;
}
