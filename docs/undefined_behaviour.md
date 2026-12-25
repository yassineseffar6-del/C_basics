# Undefined behaviour

> Code that compiles, but for which C makes no promise at all about the result.

It may crash, print nonsense, or seem to work until the day you add `-O2`.
"It worked on my computer" proves nothing here.

| Code | Problem | Instead |
|---|---|---|
| `int x; printf("%d", x);` | `x` was never given a value | `int x = 0;` |
| `v[5]` on an array of 5 | the last index is 4 | loop with `i < 5` |
| `*p` when `p` is `NULL` | nothing lives there | test `p != NULL` first |
| `INT_MAX + 1` | signed overflow | test before adding |
| `n / 0` | division by zero (integers) | test `n` first |
| `i = i++ + 1;` | `i` is changed twice at once | one change per line |
| `free(p); *p = 1;` | the block was given back | `p = NULL;` after `free` |
| `char *s = "cat"; s[0] = 'b';` | modifies a constant | `char s[] = "cat";` |

## Not to be confused with

`unsigned` overflow is well defined: it wraps round to 0. And `7 / 2` giving 3 is
not a bug either, it is integer division.

See [`48_integer_limits.c`](../48_integer_limits.c) for a safe addition.
