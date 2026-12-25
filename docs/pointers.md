# Pointers on one page

> The symbols `&`, `*` and `->`, with one picture.

```c
int n = 5;
int *p = &n;
```

```
   p                 n
+--------+        +-----+
| 0x1000 | -----> |  5  |
+--------+        +-----+
                  address 0x1000
```

| You write | You get |
|---|---|
| `n` | 5 |
| `&n` | 0x1000, the address of `n` |
| `p` | 0x1000, the same address |
| `*p` | 5, what is at that address |
| `*p = 8` | `n` is now 8 |

## The star has two jobs

- In a declaration, `int *p` says "`p` is a pointer to int".
- Everywhere else, `*p` says "go to the address stored in `p`".

## Why bother?

1. To let a function change a variable of its caller: `scanf("%d", &n)`.
2. To avoid copying something big: pass the address of the struct.
3. To use memory from `malloc`, which has no name, only an address.

## Four rules

1. Give a pointer a value before using it, even if that value is `NULL`.
2. Never write `*p` when `p` is `NULL`.
3. Never use a pointer after `free(p)`.
4. Never return the address of a local variable: it dies with the function.

See [`07_pointers.c`](../07_pointers.c) and
[`19_pointer_arithmetic.c`](../19_pointer_arithmetic.c).
