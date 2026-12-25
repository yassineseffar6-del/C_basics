// Idea: a function returns only one thing, but that thing can be a struct holding a pair.

#include <stdio.h>

struct pair {
    int min;
    int max;
};

struct pair min_max(const int *v, int n)
{
    struct pair p = {v[0], v[0]};        // start with the first item for both
    for (int i = 1; i < n; i++) {
        if (v[i] < p.min) {
            p.min = v[i];
        }
        if (v[i] > p.max) {
            p.max = v[i];
        }
    }
    return p;                            // the whole struct is copied back
}

int main(void)
{
    int v[] = {4, -1, 9, 3};
    struct pair p = min_max(v, 4);
    printf("min %d, max %d\n", p.min, p.max);   // min -1, max 9
    return 0;
}
