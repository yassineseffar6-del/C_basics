// Idea: work directly on the 0s and 1s of a number.

#include <stdio.h>

int main(void)
{
    unsigned int a = 6;   // in binary: 110  (unsigned = never negative)
    unsigned int b = 3;   // in binary: 011

    printf("%u\n", a & b);    // AND: 010 = 2  (1 where both have 1)
    printf("%u\n", a | b);    // OR:  111 = 7  (1 where at least one has 1)
    printf("%u\n", a ^ b);    // XOR: 101 = 5  (1 where they differ)
    printf("%u\n", a << 1);   // shift left:  1100 = 12 (times 2)
    printf("%u\n", a >> 1);   // shift right:   11 = 3  (divided by 2)

    return 0;
}
