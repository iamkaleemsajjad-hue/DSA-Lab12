# Lab 12 - Sorting Algorithms

**Name:** Muhammad Kaleem Sajjad  
**CMS ID:** 544147  
**Class:** BSCS-15E  
**Course:** Data Structures and Algorithms  
**Instructor:** Sara Tariq Sheikh  
**Lab Engineer:** Hassan Mohtashim  
**Date:** 1st December 2026

## About

This lab is about four sorting algorithms in C++. All of them sort integers in ascending order. I used plain functions (no classes), zero based arrays, and I did not use any library sort or partition functions.

## Files

| File | What it has |
| --- | --- |
| Q1.cpp | Bubble sort and optimized bubble sort |
| Q2.cpp | Selection sort |
| Q3.cpp | Insertion sort |
| Q4.cpp | Quick sort with Lomuto partitioning |
| Notebook_Notes.md | Comparison counts and the discussion part of the lab |

Each file runs on its own and has its own main function with the test calls.

## How to compile and run

You need a C++11 (or later) compiler like g++.

```
g++ -std=c++11 Q1.cpp -o Q1
./Q1
```

Do the same for Q2, Q3 and Q4. On Windows run the exe with `Q1.exe` instead.

## What each file does

**Q1 (Bubble sort).** `bubbleSort` uses n - 1 passes and the unsorted part gets smaller after every pass. `bubbleSortOptimized` has a swapped flag, so if a full pass has no swaps it stops. The array is printed after every pass and comparisons and swaps are counted for both versions.

**Q2 (Selection sort).** In every pass it finds the minimum of the unsorted part and puts it at the next position. It swaps only when the minimum is at a different index. The array is printed after each pass and comparisons and swaps are counted.

**Q3 (Insertion sort).** It starts from index 1, saves the current element as the key, shifts the bigger elements to the right and then places the key in the gap. It checks `j >= 0` before using `arr[j]`. The array is printed after each key is inserted. Comparisons and shifts are counted separately. Placing the key is not counted as a shift.

**Q4 (Quick sort).** The last element is the pivot (Lomuto partition). `quickSort` only partitions when `low < high` and then sorts the left and right ranges without the pivot. After every partition it prints the array with the pivot in brackets, the pivot value, the pivot index and both recursive ranges. The first partition of {6, 2, 4, 5, 3} also prints low, high, pivot, i and j so it can be traced.

## Test inputs

Every algorithm runs on a fresh copy of each input.

| Test | Input |
| --- | --- |
| Mixed order | {6, 2, 4, 5, 1} |
| Already sorted | {1, 2, 4, 5, 6} |
| Reverse sorted | {6, 5, 4, 2, 1} |
| Repeated and negative values | {4, -1, 4, 2, -1} |
| Single element | {7} |
| Empty array | n = 0 |

Extra inputs: {1, 2, 4, 3, 5} for nearly sorted in Q3, and {6, 2, 4, 5, 3}, {1, 2, 3, 4, 5}, {5, 4, 3, 2, 1} and {3, 3, 3, 3, 3} in Q4.

For the empty case I pass a valid array with n = 0, so I did not declare a zero length array. Quick sort gets low = 0 and high = -1 and returns right away.

## Comparison counts (from my output)

Only comparisons between data values are counted.

| Algorithm | Mixed | Sorted | Reverse sorted |
| --- | --- | --- | --- |
| Bubble sort | 10 | 10 | 10 |
| Optimized bubble sort | 10 | 4 | 10 |
| Selection sort | 10 | 10 | 10 |
| Insertion sort | 9 | 4 | 10 |
| Quick sort | 10 | 10 | 10 |

Swaps and shifts for the same inputs:

| Algorithm | Mixed | Sorted | Reverse sorted |
| --- | --- | --- | --- |
| Bubble sort (swaps) | 7 | 0 | 10 |
| Selection sort (swaps) | 1 | 0 | 2 |
| Insertion sort (shifts) | 7 | 0 | 10 |

## Short explanations

**Why the optimized bubble sort stops early.** On sorted input the first pass has no swaps, so the swapped flag stays false and the loop breaks. That is why it makes only 4 comparisons instead of 10.

**Why sorted input needs no shifts in insertion sort.** Every key is already bigger than or equal to the element before it, so the first comparison fails and nothing moves.

**Why insertion sort is good for nearly sorted input.** Only a few elements are out of place, so each key moves a very short distance. For {1, 2, 4, 3, 5} there is only 1 shift.

**Why `arr[j] > key` and not `>=`.** With `>` equal elements are not shifted past each other, so equal keys stay in their original order. This keeps insertion sort stable.

**Why quick sort can give an empty side.** The pivot is the last element. If it is the smallest or the largest, all the other elements go to one side. That gives n - 1 elements on one side and 0 on the other. The ranges still get smaller because the pivot is removed every time.

**Does one partition sort the whole array?** No, it only puts the pivot in its final place. The two sides are still unsorted and need recursive calls.

**Why the pivot is excluded from both calls.** It is already in its final position, so sorting it again is not needed. Also, including it could cause the range to never shrink.

**Why quick sort can be O(n^2).** For sorted or reverse sorted input this pivot rule gives the n - 1 and 0 split every time, so there are about n levels of partitioning and each one does O(n) work.

## Best case, worst case, stability and space

| Algorithm | Best case | Worst case | Stable | Extra space |
| --- | --- | --- | --- | --- |
| Bubble sort | O(n^2) | O(n^2) | Yes | O(1) |
| Optimized bubble sort | O(n) | O(n^2) | Yes | O(1) |
| Selection sort | O(n^2) | O(n^2) | No | O(1) |
| Insertion sort | O(n) | O(n^2) | Yes | O(1) |
| Quick sort | O(n log n) | O(n^2) | No | O(log n) best, O(n) worst (recursion stack) |

Optimized bubble sort and insertion sort benefit the most from sorted input. Selection sort does the same number of comparisons whatever the order is, but it does very few swaps. Quick sort with the last element as pivot actually does badly on sorted input.

## Notes

- The full comparison counts and discussion are also written in Notebook_Notes.md.
- Hand written traces are kept in my notebook as the lab asked.
- No executables are included, only the source files.
