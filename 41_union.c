// Idea: a union keeps ONE of several types in the same memory; a tag says which one.

#include <stdio.h>

enum kind { KIND_INT, KIND_FLOAT, KIND_CHAR };

struct value {
    enum kind kind;      // the tag: which member is valid right now
    union {
        int i;
        float f;
        char c;
    } as;                // all three share the same bytes
};

void print_value(struct value v)
{
    switch (v.kind) {
    case KIND_INT:   printf("int %d\n", v.as.i);   break;
    case KIND_FLOAT: printf("float %.1f\n", v.as.f); break;
    case KIND_CHAR:  printf("char %c\n", v.as.c);  break;
    }
}

int main(void)
{
    struct value a = {KIND_INT, {.i = 42}};
    struct value b = {KIND_FLOAT, {.f = 2.5f}};
    struct value c = {KIND_CHAR, {.c = 'Y'}};

    print_value(a);      // int 42
    print_value(b);      // float 2.5
    print_value(c);      // char Y

    // A union is as big as its biggest member, not the sum of them.
    printf("%zu\n", sizeof a.as);   // 4 on most machines (int and float are 4)
    return 0;
}
