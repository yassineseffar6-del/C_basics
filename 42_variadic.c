// Idea: a function can take "any number" of arguments, like printf does, with stdarg.h.

#include <stdio.h>
#include <stdarg.h>   // va_list, va_start, va_arg, va_end

// The first argument says how many numbers follow: C cannot count them for you.
int sum(int count, ...)
{
    va_list args;
    va_start(args, count);          // start reading after "count"

    int total = 0;
    for (int i = 0; i < count; i++) {
        total += va_arg(args, int); // take the next argument, as an int
    }

    va_end(args);                   // always pair va_start with va_end
    return total;
}

int main(void)
{
    printf("%d\n", sum(3, 1, 2, 3));         // 6
    printf("%d\n", sum(5, 10, 20, 30, 40, 50)); // 150
    printf("%d\n", sum(0));                  // 0
    return 0;
}
