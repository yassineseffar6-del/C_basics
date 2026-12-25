# Exercises

> Small changes to make to the programs, from easy to hard.

Predict the output **before** you run your version.

## Easy

1. [`04_loops.c`](../04_loops.c): count down instead of up.
2. [`36_while_loop.c`](../36_while_loop.c): count the digits as well as adding them.
3. [`45_ternary.c`](../45_ternary.c): write `max3(a, b, c)` using `max` twice.
4. [`50_characters.c`](../50_characters.c): count the vowels.

## Medium

5. [`55_insertion_sort.c`](../55_insertion_sort.c): sort from big to small. One character is enough.
6. [`53_count_words.c`](../53_count_words.c): also return the length of the longest word.
7. [`59_to_binary.c`](../59_to_binary.c): write `to_base(n, base, out)` for bases 2 to 16.
8. [`57_sieve.c`](../57_sieve.c): print the pairs of primes 2 apart, such as 11 and 13.

## Hard

9. [`63_doubly_linked_list.c`](../63_doubly_linked_list.c): write `push_front`.
10. [`39_binary_search_tree.c`](../39_binary_search_tree.c): write a function that returns the height.
11. [`40_hash_table.c`](../40_hash_table.c): remove a word.
12. [`56_merge_sort.c`](../56_merge_sort.c): sort strings, using `strcmp`.

## Hints

- 5: look at the `>` in the `while`.
- 7: `"0123456789abcdef"[n % base]` gives the right digit.
- 10: the height is 1 + the bigger of the two subtree heights, and 0 for `NULL`.
