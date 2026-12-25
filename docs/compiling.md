# From source file to program

> What gcc does between your `.c` file and the program you run.

| Step | What happens | Stop there with |
|---|---|---|
| 1. Preprocess | `#include` and `#define` are replaced by plain text | `gcc -E main.c` |
| 2. Compile | C becomes assembly | `gcc -S main.c` |
| 3. Assemble | assembly becomes machine code, `main.o` | `gcc -c main.c` |
| 4. Link | your `.o` files and the C library become one program | `gcc main.o -o main` |

`gcc main.c -o main` does all four at once.

## Which step failed?

- `error: expected ';'` comes from step 2: a mistake in the C itself.
- `fatal error: foo.h: No such file` comes from step 1.
- `undefined reference to 'foo'` comes from step 4: `foo` was declared, but no
  file you gave to gcc contains its body.

## Several files

```bash
gcc -Wall -Wextra -std=c99 -c list.c
gcc -Wall -Wextra -std=c99 -c main.c
gcc list.o main.o -o app
```

When only `main.c` changes, only the second and third lines need to run again.
