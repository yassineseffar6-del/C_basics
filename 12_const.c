// Idea: const means "I promise not to change this".
// The compiler refuses to build if you break the promise.

#include <stdio.h>

// The function may READ the array but not change it.
// An array passed to a function is not copied: the function gets its address.
// So its length has to be passed separately.
int largest(const int values[], int length)
{
    int best = values[0];
    for (int i = 1; i < length; i++) {
        if (values[i] > best) {
            best = values[i];
        }
    }
    return best;             // assumes length is at least 1
}

int main(void)
{
    const int size = 5;
    int marks[] = {12, 18, 7, 15, 11};

    // size = 6;             // remove the // and it will not compile

    printf("largest = %d\n", largest(marks, size));   // 18
    return 0;
}
