# Stack and heap

> Where variables live, and who is in charge of cleaning up.

| | Stack | Heap |
|---|---|---|
| Created by | entering a function | `malloc`, `calloc`, `realloc` |
| Destroyed by | leaving the function | you, with `free` |
| Size | small, often 1 to 8 MB in total | as much as the computer can give |
| Good for | small things of a known size | big things, or a size known at run time |

Global and `static` variables live in a third place, and last for the whole program.

## The classic mistake

```c
int *broken(void)
{
    int v[3] = {1, 2, 3};
    return v;            // v disappears here: the address is now useless
}

int *works(void)
{
    int *v = malloc(3 * sizeof *v);
    if (v != NULL) {
        v[0] = 1; v[1] = 2; v[2] = 3;
    }
    return v;            // fine, but the caller must check it and free it
}
```

## Three heap bugs

- **Leak**: you lose the last pointer to a block before freeing it.
- **Double free**: you call `free` twice on the same block.
- **Use after free**: you read or write a block that you gave back.

One habit covers most of them: for every `malloc` you write, decide straight
away which line will `free` it.

See [`16_malloc.c`](../16_malloc.c) and [`38_dynamic_array.c`](../38_dynamic_array.c).
