// Idea: find the smallest item left, put it at the front, repeat.

#include <stdio.h>

void print_ints(const int *v, int n)
{
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
}

void selection_sort(int *v, int n)
{
    for (int start = 0; start < n - 1; start++) {
        int smallest = start;
        for (int i = start + 1; i < n; i++) {
            if (v[i] < v[smallest]) {
                smallest = i;
            }
        }
        int tmp = v[start];
        v[start] = v[smallest];
        v[smallest] = tmp;
        print_ints(v, n);                // show the array after each round
    }
}

int main(void)
{
    int v[] = {29, 10, 14, 37, 13};
    selection_sort(v, 5);
    // 10 29 14 37 13
    // 10 13 14 37 29
    // 10 13 14 37 29
    // 10 13 14 29 37
    return 0;
}
