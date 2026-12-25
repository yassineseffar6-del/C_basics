# Finding a bug

> A method first, then the few gdb commands that matter.

## The method

1. **Reproduce** it: find one input that fails every time.
2. **Shrink** it: remove code or data while it still fails.
3. **Guess** one precise cause: "`i` goes one too far".
4. **Check** it by looking at the values, not by re-reading the code.
5. **Fix**, then try the input from step 1 again.

## With printf

```c
fprintf(stderr, "i=%d total=%d\n", i, total);
```

`stderr` is shown straight away. With `stdout`, the last lines may be lost when
the program crashes.

## With gdb

```bash
gcc -g main.c -o main
gdb ./main
```

| Command | Effect |
|---|---|
| `break main` or `break 12` | stop at a function or at a line |
| `run` | start the program |
| `next` | run one line |
| `step` | the same, but go inside the function called |
| `print x` | show a variable |
| `backtrace` | after a crash: which function called which |
| `continue` | go on to the next breakpoint |
| `quit` | leave |

For a crash, `run` followed by `backtrace` is often enough to get the line.
