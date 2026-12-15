// Idea: a stack is "last in, first out", like a pile of plates.

#include <stdio.h>

#define CAPACITY 5

struct Stack {
    int items[CAPACITY];
    int top;                 // number of items currently stored
};

int push(struct Stack *s, int value)
{
    if (s->top == CAPACITY) {
        return 0;            // full
    }
    s->items[s->top++] = value;
    return 1;
}

int pop(struct Stack *s, int *out)
{
    if (s->top == 0) {
        return 0;            // empty
    }
    *out = s->items[--s->top];
    return 1;
}

int main(void)
{
    struct Stack s = { .top = 0 };
    int value;

    for (int i = 1; i <= 3; i++) {
        push(&s, i * 10);
    }
    while (pop(&s, &value)) {
        printf("%d ", value);    // 30 20 10
    }
    printf("\n");
    return 0;
}
