# C basics

Small, runnable C programs, one idea per file. Read the comment at the top,
run the program, then change something and run it again.

## How to run one

```bash
gcc -Wall -Wextra -std=c99 04_loops.c -o loops
./loops
```

The expected output is written in a comment next to each `printf`.

## Tutorials

| File | Idea |
|---|---|
| [`02_variables.c`](02_variables.c) | every variable has a type, fixed when you create it. |
| [`03_conditions.c`](03_conditions.c) | run some lines only when a test is true. |
| [`04_loops.c`](04_loops.c) | repeat lines. |
| [`05_functions.c`](05_functions.c) | give a block of code a name so you can reuse it. |
| [`06_arrays_strings.c`](06_arrays_strings.c) | an array is a row of boxes of the same type. |
| [`07_pointers.c`](07_pointers.c) | a pointer is a variable that stores the ADDRESS of another variable. |
| [`08_structs.c`](08_structs.c) | a struct groups several values under one name. |
| [`09_input.c`](09_input.c) | read a number typed by the user, and check that it really is one. |
| [`10_switch.c`](10_switch.c) | switch picks a branch according to the exact value of one variable. |
| [`11_do_while.c`](11_do_while.c) | do ... while runs the block FIRST and tests afterwards, so it always runs at least once. |
| [`12_const.c`](12_const.c) | const means "I promise not to change this". |
| [`13_string_functions.c`](13_string_functions.c) | you cannot join or compare strings with + or ==. Use functions. |
| [`14_2d_arrays.c`](14_2d_arrays.c) | a 2D array is a grid. You write grid[row][column]. |
| [`15_recursion.c`](15_recursion.c) | a recursive function calls itself on a smaller problem. |
| [`16_malloc.c`](16_malloc.c) | ask for memory while the program runs, then give it back. |
| [`17_files.c`](17_files.c) | write to a file, then read it back. |
| [`18_enum_typedef.c`](18_enum_typedef.c) | enum gives names to numbers; typedef gives a new name to a type. |
| [`19_pointer_arithmetic.c`](19_pointer_arithmetic.c) | adding 1 to a pointer moves it to the NEXT element, not the next byte. |
| [`20_command_line.c`](20_command_line.c) | a program can receive words typed after its name. |
| [`21_static.c`](21_static.c) | a static variable inside a function keeps its value between calls. |
| [`22_macros.c`](22_macros.c) | #define replaces text BEFORE the program is compiled. |
| [`23_bits.c`](23_bits.c) | work directly on the 0s and 1s of a number. |
| [`24_function_pointers.c`](24_function_pointers.c) | a pointer can hold the address of a function, so you can pass a function to another one. |
| [`25_linked_list.c`](25_linked_list.c) | a chain of boxes, each holding a value and the address of the next box. |
| [`26_stack.c`](26_stack.c) | a stack is "last in, first out", like a pile of plates. |
| [`27_sorting.c`](27_sorting.c) | bubble sort swaps neighbours until nothing is out of order. |
| [`28_binary_search.c`](28_binary_search.c) | on a SORTED array, halve the search range at every step. |
| [`29_gcd_primes.c`](29_gcd_primes.c) | Euclid's algorithm and a prime test, both with loops only. |
| [`30_string_reverse.c`](30_string_reverse.c) | reverse a string in place by swapping both ends towards the middle. |
| [`31_queue.c`](31_queue.c) | a queue is "first in, first out", like people waiting in line. |
| [`32_fibonacci.c`](32_fibonacci.c) | each Fibonacci number is the sum of the two before it. |
| [`33_matrix_multiply.c`](33_matrix_multiply.c) | entry (i, j) of A x B is row i of A times column j of B. |
| [`34_pair6.c`](34_pair6.c) | a function returns only one thing, but that thing can be a struct holding a pair. |
| [`35_loop_patterns.c`](35_loop_patterns.c) | a loop inside a loop draws grids: the outer one picks the row, the inner one fills it. |
| [`36_while_loop.c`](36_while_loop.c) | n % 10 reads the last digit and n / 10 removes it, so a while loop can add them all. |
| [`37_struct_pointers.c`](37_struct_pointers.c) | with a pointer to a struct, p->x is a short way to write (*p).x. |
| [`38_dynamic_array.c`](38_dynamic_array.c) | an array that grows: when it is full, realloc hands back a bigger block. |
| [`39_binary_search_tree.c`](39_binary_search_tree.c) | a tree where smaller values go left and bigger go right, so search halves the work. |
| [`40_hash_table.c`](40_hash_table.c) | turn a word into a number (a hash) to jump straight to its bucket. |
| [`41_union.c`](41_union.c) | a union keeps ONE of several types in the same memory; a tag says which one. |
| [`42_variadic.c`](42_variadic.c) | a function can take "any number" of arguments, like printf does, with stdarg.h. |
| [`43_qsort.c`](43_qsort.c) | qsort sorts anything, if you give it a function that compares two items. |
| [`44_scope.c`](44_scope.c) | a variable only exists inside the { } where it was created. |
| [`45_ternary.c`](45_ternary.c) | test ? a : b is a small if/else that gives back a value. |
| [`46_break_continue.c`](46_break_continue.c) | break leaves the loop, continue jumps straight to the next turn. |
| [`47_sizeof.c`](47_sizeof.c) | sizeof gives the size of a type or variable, in bytes. |
| [`48_integer_limits.c`](48_integer_limits.c) | an int has a biggest value; check BEFORE you go past it. |
| [`49_float_compare.c`](49_float_compare.c) | decimals are stored approximately, so never compare them with ==. |
| [`50_characters.c`](50_characters.c) | a char is a small number, so you can do arithmetic on letters. |
| [`51_caesar_cipher.c`](51_caesar_cipher.c) | shift every letter by the same amount, and use % 26 to wrap from z to a. |
| [`52_palindrome.c`](52_palindrome.c) | walk two indexes from both ends; if they ever disagree, it is not a palindrome. |
| [`53_count_words.c`](53_count_words.c) | remember if you are inside a word; a new word starts when that flips to true. |
| [`54_selection_sort.c`](54_selection_sort.c) | find the smallest item left, put it at the front, repeat. |
| [`55_insertion_sort.c`](55_insertion_sort.c) | take the next item and slide it left until it fits, like sorting cards in your hand. |
| [`56_merge_sort.c`](56_merge_sort.c) | cut the array in two, sort each half, then merge the two sorted halves. |
| [`57_sieve.c`](57_sieve.c) | to find every prime up to N, cross out the multiples of each prime. |
| [`58_fast_power.c`](58_fast_power.c) | square the base and halve the exponent, so 2^30 takes 5 turns instead of 30. |
| [`59_to_binary.c`](59_to_binary.c) | the remainder of a division by 2 gives the binary digits, from last to first. |
| [`60_sscanf.c`](60_sscanf.c) | sscanf is scanf reading from a string, handy to pull values out of a line. |
| [`61_strtol.c`](61_strtol.c) | strtol turns text into a number AND tells you where it stopped reading. |
| [`62_array_of_strings.c`](62_array_of_strings.c) | an array of strings is an array of pointers, each one to a first letter. |
| [`63_doubly_linked_list.c`](63_doubly_linked_list.c) | give each box a link to the previous one too, and you can walk both ways. |
| [`64_dynamic_grid.c`](64_dynamic_grid.c) | a grid sized at run time can be ONE block; cell (r, c) sits at r * cols + c. |
| [`65_assert.c`](65_assert.c) | assert stops the program at once when something you were sure of is false. |

## Notes

| Page | What is in it |
|---|---|
| [How slow is it?](docs/big_o.md) | Big O describes how the work grows when the data grows. |
| [Error messages, translated](docs/common_errors.md) | What gcc says, and what it usually means. |
| [From source file to program](docs/compiling.md) | What gcc does between your `.c` file and the program you run. |
| [Finding a bug](docs/debugging.md) | A method first, then the few gdb commands that matter. |
| [Exercises](docs/exercises.md) | Small changes to make to the programs, from easy to hard. |
| [Useful gcc flags](docs/gcc_flags.md) | The handful of options worth typing every time, and why. |
| [Glossary](docs/glossary.md) | The words used in the tutorials, one sentence each. |
| [Splitting a program into files](docs/header_files.md) | The `.h` says what exists, the `.c` says how it works. |
| [Operators and their priority](docs/operators.md) | What is computed first, and the traps that come with it. |
| [Pointers on one page](docs/pointers.md) | The symbols `&`, `*` and `->`, with one picture. |
| [printf formats](docs/printf_formats.md) | Which `%` code goes with which type. |
| [Stack and heap](docs/stack_and_heap.md) | Where variables live, and who is in charge of cleaning up. |
| [Strings without surprises](docs/strings.md) | A C string is a row of characters that ends with `'\0'`. Everything follows from that. |
| [Undefined behaviour](docs/undefined_behaviour.md) | Code that compiles, but for which C makes no promise at all about the result. |
