// Idea: give each box a link to the previous one too, and you can walk both ways.

#include <stdio.h>
#include <stdlib.h>

struct node {
    int value;
    struct node *prev;
    struct node *next;
};

struct list {
    struct node *first;
    struct node *last;
};

void push_back(struct list *l, int value)
{
    struct node *n = malloc(sizeof *n);
    if (n == NULL) {
        exit(1);
    }
    n->value = value;
    n->next = NULL;
    n->prev = l->last;
    if (l->last != NULL) {
        l->last->next = n;
    } else {
        l->first = n;                    // the list was empty
    }
    l->last = n;
}

// No search needed: the node already knows both of its neighbours.
void remove_node(struct list *l, struct node *n)
{
    if (n->prev != NULL) { n->prev->next = n->next; } else { l->first = n->next; }
    if (n->next != NULL) { n->next->prev = n->prev; } else { l->last = n->prev; }
    free(n);
}

int main(void)
{
    struct list l = {NULL, NULL};
    for (int i = 1; i <= 4; i++) {
        push_back(&l, i * 10);
    }

    remove_node(&l, l.first->next);      // removes 20

    for (struct node *n = l.first; n != NULL; n = n->next) {
        printf("%d ", n->value);
    }
    printf("\n");                        // 10 30 40
    for (struct node *n = l.last; n != NULL; n = n->prev) {
        printf("%d ", n->value);
    }
    printf("\n");                        // 40 30 10

    while (l.first != NULL) {
        remove_node(&l, l.first);
    }
    return 0;
}
