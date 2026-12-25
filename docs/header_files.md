# Splitting a program into files

> The `.h` says what exists, the `.c` says how it works.

`stats.h`

```c
#ifndef STATS_H
#define STATS_H

int sum(const int *v, int n);

#endif
```

`stats.c`

```c
#include "stats.h"

int sum(const int *v, int n)
{
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += v[i];
    }
    return total;
}
```

`main.c`

```c
#include <stdio.h>
#include "stats.h"

int main(void)
{
    int v[] = {1, 2, 3};
    printf("%d\n", sum(v, 3));   // 6
    return 0;
}
```

```bash
gcc -Wall -Wextra -std=c99 main.c stats.c -o app
```

## Notes

- The `#ifndef` lines are the **include guard**: they stop the file from being
  read twice.
- `<stdio.h>` is looked for in the system folders, `"stats.h"` next to your file first.
- Never `#include` a `.c` file.
- Never put the `.h` on the gcc command line.
- A function used only inside one `.c` can be `static`: other files cannot see it.
