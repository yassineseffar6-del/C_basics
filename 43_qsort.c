// Idea: qsort sorts anything, if you give it a function that compares two items.

#include <stdio.h>
#include <stdlib.h>   // qsort
#include <string.h>   // strcmp

// Must return < 0 if a goes first, > 0 if b goes first, 0 if equal.
int ascending(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);       // avoids overflow, unlike x - y
}

int descending(const void *a, const void *b)
{
    return ascending(b, a);         // swap the arguments, flip the order
}

struct student {
    char name[16];
    int mark;
};

int by_name(const void *a, const void *b)
{
    const struct student *s = a;
    const struct student *t = b;
    return strcmp(s->name, t->name);
}

void print_ints(const int *v, int n)
{
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
}

int main(void)
{
    int v[] = {5, 2, 9, 1, 7};
    int n = sizeof v / sizeof v[0];

    qsort(v, n, sizeof v[0], ascending);
    print_ints(v, n);               // 1 2 5 7 9

    qsort(v, n, sizeof v[0], descending);
    print_ints(v, n);               // 9 7 5 2 1

    struct student s[] = {{"Sara", 15}, {"Adam", 12}, {"Lina", 18}};
    qsort(s, 3, sizeof s[0], by_name);
    for (int i = 0; i < 3; i++) {
        printf("%s %d\n", s[i].name, s[i].mark);   // Adam 12 / Lina 18 / Sara 15
    }
    return 0;
}
