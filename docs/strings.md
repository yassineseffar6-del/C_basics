# Strings without surprises

> A C string is a row of characters that ends with `'\0'`. Everything follows from that.

```
char s[] = "cat";

+---+---+---+----+
| c | a | t | \0 |      4 boxes, but strlen(s) is 3
+---+---+---+----+
```

## Array or pointer?

| | `char s[] = "cat";` | `const char *s = "cat";` |
|---|---|---|
| What is `s`? | your own copy of the 4 boxes | the address of a constant |
| Change a letter? | yes | no |
| `sizeof s` | 4 | size of a pointer, 8 on a 64-bit PC |

## You want to... so you write...

| Goal | Not this | This |
|---|---|---|
| compare | `a == b` | `strcmp(a, b) == 0` |
| copy | `a = b` | `snprintf(a, sizeof a, "%s", b)` |
| join | `a + b` | `snprintf(out, sizeof out, "%s%s", a, b)` |
| read a line | `gets(s)` | `fgets(s, sizeof s, stdin)` |

`sizeof` only works in this table if the destination is an array, not a pointer.

## Good to know

- `fgets` keeps the `'\n'` at the end. Remove it with `s[strcspn(s, "\n")] = '\0';`
- `'a'` is one character, `"a"` is a string of two boxes: `a` and `\0`.
- Need room for `n` letters? Reserve `n + 1`.
