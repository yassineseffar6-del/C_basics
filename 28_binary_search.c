// Idea: on a SORTED array, halve the search range at every step.

#include <stdio.h>

int binary_search(const int a[], int n, int target)
{
    int low = 0;
    int high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;   // avoids overflow of low + high
        if (a[mid] == target) {
            return mid;
        } else if (a[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;                              // not found
}

int main(void)
{
    int a[] = {1, 3, 5, 7, 9, 11};
    printf("index of 7: %d\n", binary_search(a, 6, 7));    // 3
    printf("index of 4: %d\n", binary_search(a, 6, 4));    // -1
    return 0;
}
