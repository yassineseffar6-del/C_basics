// Idea: a tree where smaller values go left and bigger go right, so search halves the work.

#include <stdio.h>
#include <stdlib.h>

struct node {
    int value;
    struct node *left;
    struct node *right;
};

struct node *insert(struct node *root, int value)
{
    if (root == NULL) {                       // empty spot: put the new box here
        struct node *n = malloc(sizeof *n);
        if (n == NULL) {
            exit(1);
        }
        n->value = value;
        n->left = NULL;
        n->right = NULL;
        return n;
    }
    if (value < root->value) {
        root->left = insert(root->left, value);
    } else {
        root->right = insert(root->right, value);
    }
    return root;
}

int contains(const struct node *root, int value)
{
    while (root != NULL) {
        if (value == root->value) {
            return 1;
        }
        root = (value < root->value) ? root->left : root->right;
    }
    return 0;
}

// Left, then me, then right: prints the values in sorted order.
void print_in_order(const struct node *root)
{
    if (root == NULL) {
        return;
    }
    print_in_order(root->left);
    printf("%d ", root->value);
    print_in_order(root->right);
}

void free_tree(struct node *root)
{
    if (root == NULL) {
        return;
    }
    free_tree(root->left);
    free_tree(root->right);
    free(root);
}

int main(void)
{
    int values[] = {50, 30, 70, 20, 40, 60, 80};
    struct node *root = NULL;

    for (int i = 0; i < 7; i++) {
        root = insert(root, values[i]);
    }

    print_in_order(root);                     // 20 30 40 50 60 70 80
    printf("\n");
    printf("40? %d\n", contains(root, 40));   // 40? 1
    printf("45? %d\n", contains(root, 45));   // 45? 0

    free_tree(root);
    return 0;
}
