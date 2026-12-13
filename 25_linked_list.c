// Idea: a chain of boxes, each holding a value and the address of the next box.

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int value;
    struct Node *next;       // NULL means "end of the chain"
};

int main(void)
{
    struct Node *head = NULL;            // empty list

    // Add 1, 2, 3, each one at the FRONT
    for (int i = 1; i <= 3; i++) {
        struct Node *node = malloc(sizeof(struct Node));
        if (node == NULL) {
            return 1;   // the system reclaims the memory when we exit
        }
        node->value = i;
        node->next = head;   // point at the old first box
        head = node;         // the new box is now first
    }

    for (struct Node *p = head; p != NULL; p = p->next) {
        printf("%d ", p->value);         // 3 2 1
    }
    printf("\n");

    while (head != NULL) {
        struct Node *next = head->next;  // save it BEFORE freeing the box
        free(head);
        head = next;
    }

    return 0;
}
