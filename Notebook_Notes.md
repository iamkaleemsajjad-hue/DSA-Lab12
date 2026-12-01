# Lab 12 Notebook Notes

**Name:** Muhammad Kaleem Sajjad
**CMS ID:** 544147
**Class:** BSCS 15E

These are the counts and the discussion from the Testing and Comparison part of the lab. All numbers are taken from the output of my Q1 to Q4 programs.

## Element comparison counts

I counted only comparisons between data values. Index checks and loop conditions are not counted. For insertion sort, the failed comparison that stops the shift loop is counted.

| Algorithm | Mixed {6, 2, 4, 5, 1} | Sorted {1, 2, 4, 5, 6} | Reverse sorted {6, 5, 4, 2, 1} |
| --- | --- | --- | --- |
| Normal bubble sort | 10 | 10 | 10 |
| Optimized bubble sort | 10 | 4 | 10 |
| Selection sort | 10 | 10 | 10 |
| Insertion sort | 9 | 4 | 10 |
| Quick sort | 10 | 10 | 10 |

## Swaps and shifts (kept separate)

Swaps and shifts are not mixed with comparisons. Insertion sort uses shifts, not swaps, and placing the key is not counted as a shift.

| Algorithm | Measure | Mixed | Sorted | Reverse sorted |
| --- | --- | --- | --- | --- |
| Normal bubble sort | Swaps | 7 | 0 | 10 |
| Optimized bubble sort | Swaps | 7 | 0 | 10 |
| Selection sort | Swaps | 1 | 0 | 2 |
| Insertion sort | Shifts | 7 | 0 | 10 |

## Which algorithms benefit from sorted input

Optimized bubble sort benefits a lot. The first pass finds no swaps, so it stops after 4 comparisons instead of 10. Normal bubble sort does not benefit because it always runs all the passes.

Insertion sort also benefits. Every key is already in place, so each key needs only one failed comparison and there are 0 shifts. That gives 4 comparisons for 5 elements.

Selection sort does not benefit in comparisons because it always scans the whole unsorted part, so it stays at 10. It only saves swaps (0 swaps on sorted input).

Quick sort with the last element as the pivot does not benefit. Sorted input is actually one of its bad cases, because the pivot is the largest element each time and the split is n - 1 and 0.

## Best case, worst case, stability and space

| Algorithm | Best case | Worst case | Stable | Auxiliary space |
| --- | --- | --- | --- | --- |
| Normal bubble sort | O(n^2) | O(n^2) | Yes | O(1) |
| Optimized bubble sort | O(n) | O(n^2) | Yes | O(1) |
| Selection sort | O(n^2) | O(n^2) | No | O(1) |
| Insertion sort | O(n) | O(n^2) | Yes | O(1) |
| Quick sort | O(n log n) | O(n^2) | No | O(log n) to O(n) |

Notes on the table:

- Optimized bubble sort and insertion sort have the best case O(n) on sorted input. Their worst case is reverse sorted input.
- Selection sort can be unstable because the long distance swap can move an equal element past another equal one.
- Quick sort with Lomuto partition is also not stable because of the swaps.
- Quick sort uses no extra array, but the recursion stack counts as auxiliary space. It is O(log n) when the splits are balanced and O(n) in the worst case when the split is n - 1 and 0 every time.
- The worst case for my quick sort happens on sorted, reverse sorted and all equal input, because the pivot is the last element and it ends up as the smallest or largest value in the range.
