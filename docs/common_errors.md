# Error messages, translated

> What gcc says, and what it usually means.

| Message | Usual cause |
|---|---|
| `expected ';' before ...` | the `;` is missing on the line **above** |
| `'x' undeclared` | typo, or `x` was created inside another `{ }` |
| `implicit declaration of function 'f'` | missing `#include`, or `f` is defined lower down |
| `undefined reference to 'f'` | `f` has no body, or its file was not given to gcc |
| `undefined reference to 'WinMain'` | on Windows: the file has no `main` |
| `format '%d' expects argument of type 'int'` | the `%` code does not match the variable |
| `suggest parentheses around assignment` | you wrote `=` instead of `==` |
| `control reaches end of non-void function` | one path has no `return` |
| `unused variable 'x'` | harmless, or a sign that you used the wrong variable |
| `cannot open output file ... Permission denied` | the program is still running: close it |

## How to read a long list

1. Look at the **first** error only. The next ones are often caused by it.
2. Read the line number, then look at that line and the one before.
3. Fix it, compile again, repeat.

## It compiles, but crashes

`Segmentation fault` means that the program touched memory that is not its own.
Check, in this order: a `NULL` or uninitialised pointer, an index past the end of
an array, a missing `&` in `scanf`.
