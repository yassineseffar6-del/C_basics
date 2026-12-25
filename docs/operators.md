# Operators and their priority

> What is computed first, and the traps that come with it.

From the strongest to the weakest:

| Level | Operators |
|---|---|
| 1 | `a[i]` `f(x)` `s.x` `p->x` `i++` `i--` |
| 2 | `!x` `~x` `-x` `*p` `&x` `++i` `--i` `sizeof` `(type)x` |
| 3 | `*` `/` `%` |
| 4 | `+` `-` |
| 5 | `<<` `>>` |
| 6 | `<` `<=` `>` `>=` |
| 7 | `==` `!=` |
| 8 | `&` then `^` then the bitwise or |
| 9 | `&&` then the logical or |
| 10 | `? :` |
| 11 | `=` `+=` `-=` and friends |

## Traps

- `x & 1 == 0` means `x & (1 == 0)`. Write `(x & 1) == 0`.
- `*p++` moves the pointer. To add 1 to the value, write `(*p)++`.
- `if (x = 5)` stores 5 in `x` and is always true. You wanted `==`.
- `1 < x < 10` is always true: `1 < x` gives 0 or 1, which is less than 10.
  Write `1 < x && x < 10`.

## Short-circuit

`a && b` does not look at `b` when `a` is false. That makes this safe:

```c
if (p != NULL && p->value > 0) { ... }
```

When in doubt, add brackets. Nobody ever complained about a clear pair.
