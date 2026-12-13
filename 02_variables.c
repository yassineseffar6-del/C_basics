// Idea: every variable has a type, fixed when you create it.

#include <stdio.h>

int main(void)
{
    int age = 14;            // whole number
    double height = 1.72;    // number with a decimal point
    char grade = 'A';        // ONE character, single quotes

    // Inside the text, each %... is a hole filled by the next value, in order:
    // %d = int, %.2f = double with 2 decimals, %c = char
    printf("age=%d height=%.2f grade=%c\n", age, height, grade);

    age = age + 1;           // a variable can change, its type cannot
    printf("next year: %d\n", age);

    // Trap: int divided by int throws away the decimals
    printf("7 / 2   = %d\n", 7 / 2);      // prints 3
    printf("7.0 / 2 = %.2f\n", 7.0 / 2);  // prints 3.50
    printf("7 %% 2   = %d\n", 7 % 2);     // % = remainder; %% prints a % sign

    return 0;
}
