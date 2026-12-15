// Idea: bubble sort swaps neighbours until nothing is out of order.

#include <stdio.h>

void bubble_sort(int a[], int n)
{
    for (int pass = 0; pass < n - 1; pass++) {
        for (int i = 0; i < n - 1 - pass; i++) {
            if (a[i] > a[i + 1]) {
                int tmp = a[i];
                a[i] = a[i + 1];
                a[i + 1] = tmp;
            }
        }
    }
}

int main(void)
{
    int a[] = {5, 2, 9, 1, 7};
    int n = sizeof(a) / sizeof(a[0]);

    bubble_sort(a, n);
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);     // 1 2 5 7 9
    }
    printf("\n");
    return 0;
}
