// Idea: assert stops the program at once when something you were sure of is false.

#include <assert.h>
#include <stdio.h>

int average(const int *v, int n)
{
    assert(n > 0);                       // a bug in the caller, not a user mistake
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += v[i];
    }
    return total / n;
}

int main(void)
{
    int v[] = {10, 20, 60};

    // Asserts also make tiny tests: silence means they all passed.
    assert(average(v, 3) == 30);
    assert(average(v, 1) == 10);
    printf("all tests passed\n");        // all tests passed

    // average(v, 0);   // uncomment: Assertion failed: n > 0
    // Compiling with -DNDEBUG removes every assert, so never put real work inside.
    return 0;
}
