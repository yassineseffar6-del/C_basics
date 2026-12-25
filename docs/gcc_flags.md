# Useful gcc flags

> The handful of options worth typing every time, and why.

| Flag | Effect |
|---|---|
| `-Wall -Wextra` | turns on most warnings; read them, they are usually right |
| `-Werror` | a warning now stops the build |
| `-std=c99` | use the C99 version of the language |
| `-o name` | name of the program (the default is `a.out`, or `a.exe` on Windows) |
| `-g` | keep line numbers and variable names for the debugger |
| `-O2` | make the program faster, but harder to debug |
| `-lm` | link the maths library, needed for `sqrt` or `pow` on Linux |
| `-DNAME=5` | same as writing `#define NAME 5` at the top |

## While learning

```bash
gcc -Wall -Wextra -std=c99 -g main.c -o main
```

## Hunting a memory bug (Linux and macOS)

```bash
gcc -g -fsanitize=address,undefined main.c -o main
```

The program then stops at the first bad memory access and prints the line.
The usual MinGW gcc on Windows does not ship these sanitizers; WSL does.
