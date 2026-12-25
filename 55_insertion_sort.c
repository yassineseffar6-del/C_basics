// Idea: take the next item and slide it left until it fits, like sorting cards in your hand.

#include <stdio.h>

void insertion_sort(int *v, int n)
{
    for (int i = 1; i < n; i++) {
        int card = v[i];
        int hole = i;
        while (hole > 0 && v[hole - 1] > card) {
            v[hole] = v[hole - 1];       // move the bigger one to the right
            hole--;
        }
        v[hole] = card;
    }
}

int main(void)
{
    int v[] = {5, 2, 4, 6, 1, 3};
    int n = sizeof v / sizeof v[0];

    insertion_sort(v, n);
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");                        // 1 2 3 4 5 6
    return 0;
}
