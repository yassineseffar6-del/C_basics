# printf formats

> Which `%` code goes with which type.

| Code | Type | Example | Prints |
|---|---|---|---|
| `%d` | `int` | `printf("%d", -5)` | `-5` |
| `%u` | `unsigned int` | `printf("%u", 5u)` | `5` |
| `%ld` | `long` | `printf("%ld", 5L)` | `5` |
| `%lld` | `long long` | `printf("%lld", 5LL)` | `5` |
| `%zu` | `size_t` | `printf("%zu", sizeof(char))` | `1` |
| `%f` | `double` | `printf("%f", 1.5)` | `1.500000` |
| `%c` | `char` | `printf("%c", 'A')` | `A` |
| `%s` | string | `printf("%s", "cat")` | `cat` |
| `%x` | `unsigned int`, base 16 | `printf("%x", 255u)` | `ff` |
| `%p` | `void *` | `printf("%p", (void *)&n)` | an address |
| `%%` | nothing | `printf("100%%")` | `100%` |

## Width and precision

| Code | Meaning | `42` or `3.14159` gives |
|---|---|---|
| `%5d` | at least 5 characters, right-aligned | `[   42]` |
| `%-5d` | the same, left-aligned | `[42   ]` |
| `%05d` | filled with zeros | `[00042]` |
| `%.2f` | 2 decimals | `[3.14]` |
| `%8.2f` | both | `[    3.14]` |

## scanf is not the same

`printf` uses `%f` for a `double`, but `scanf` needs `%lf`. With `%f`, `scanf`
expects the address of a `float`, and the value stored would be wrong.
