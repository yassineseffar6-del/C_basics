// Idea: cut the array in two, sort each half, then merge the two sorted halves.

#include <stdio.h>
#include <string.h>   // memcpy

// Sorts v[lo] up to, but not including, v[hi]. tmp is spare room of the same size.
void merge_sort(int *v, int *tmp, int lo, int hi)
{
    if (hi - lo < 2) {
        return;                          // 0 or 1 item: already sorted
    }
    int mid = lo + (hi - lo) / 2;
    merge_sort(v, tmp, lo, mid);
    merge_sort(v, tmp, mid, hi);

    int a = lo;
    int b = mid;
    for (int k = lo; k < hi; k++) {
        // take from the left if the right is empty, or if the left is not bigger
        if (b >= hi || (a < mid && v[a] <= v[b])) {
            tmp[k] = v[a++];
        } else {
            tmp[k] = v[b++];
        }
    }
    memcpy(v + lo, tmp + lo, (size_t)(hi - lo) * sizeof v[0]);
}

int main(void)
{
    int v[] = {38, 27, 43, 3, 9, 82, 10};
    int tmp[7];

    merge_sort(v, tmp, 0, 7);
    for (int i = 0; i < 7; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");                        // 3 9 10 27 38 43 82
    return 0;
}
