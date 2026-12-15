// Idea: a queue is "first in, first out", like people waiting in line.

#include <stdio.h>

#define CAPACITY 4

struct Queue {
    int items[CAPACITY];
    int head;                // index of the next item to leave
    int count;               // how many items are stored
};

int enqueue(struct Queue *q, int value)
{
    if (q->count == CAPACITY) {
        return 0;            // full
    }
    q->items[(q->head + q->count) % CAPACITY] = value;   // wraps round the array
    q->count++;
    return 1;
}

int dequeue(struct Queue *q, int *out)
{
    if (q->count == 0) {
        return 0;            // empty
    }
    *out = q->items[q->head];
    q->head = (q->head + 1) % CAPACITY;
    q->count--;
    return 1;
}

int main(void)
{
    struct Queue q = { .head = 0, .count = 0 };
    int value;

    for (int i = 1; i <= 3; i++) {
        enqueue(&q, i * 10);
    }
    while (dequeue(&q, &value)) {
        printf("%d ", value);    // 10 20 30
    }
    printf("\n");
    return 0;
}
