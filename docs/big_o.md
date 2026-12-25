# How slow is it?

> Big O describes how the work grows when the data grows.

| Name | 10 items | 1 000 items | 1 000 000 items | Example here |
|---|---|---|---|---|
| O(1) | 1 | 1 | 1 | reading `v[i]` |
| O(log n) | 3 | 10 | 20 | [binary search](../28_binary_search.c) |
| O(n) | 10 | 1 000 | 1 000 000 | adding up an array |
| O(n log n) | 33 | 10 000 | 20 000 000 | [merge sort](../56_merge_sort.c) |
| O(n²) | 100 | 1 000 000 | 1 000 000 000 000 | [bubble sort](../27_sorting.c) |

The numbers are rounded, and count steps, not seconds.

## Reading it from the code

- One loop over the data: O(n).
- A loop inside a loop, both over the data: O(n²).
- The data is halved at every turn: O(log n).

## Sorting algorithms compared

| | Typical | Worst | Extra memory |
|---|---|---|---|
| Bubble | O(n²) | O(n²) | none |
| Selection | O(n²) | O(n²) | none |
| Insertion | O(n²), but O(n) if nearly sorted | O(n²) | none |
| Merge | O(n log n) | O(n log n) | O(n) |

For 20 items, any of them is fine. For a real program, call `qsort`.
