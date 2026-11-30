# Arrays

Worksheet 1 of [20XW26 Data Structures Lab](https://github.com/Prem-Dharshan/academics-index/blob/main/courses/20XW26.md). The worksheet as handed out: [`worksheet_1_arrays.pdf`](worksheet_1_arrays.pdf).

## Index

| # | Problem | Solution | Status |
|---|---|---|---|
| 1 | Duplicate element | [`PS01_duplicate_element.c`](PS01_duplicate_element.c) | Builds |
| 2 | Repeated element and its count | not attempted | – |
| 3 | Arrange binary array | [`PS03_arrange_binary_array.c`](PS03_arrange_binary_array.c) | Builds |
| 4 | Union of two arrays | [`PS04_union_of_arrays.cpp`](PS04_union_of_arrays.cpp)<br>[`PS04_union_of_arrays_v2.cpp`](PS04_union_of_arrays_v2.cpp) | Builds<br>Builds |
| 5 | Intersection of two arrays | not attempted | – |
| 6 | Largest number from array | not attempted | – |
| 7 | Four elements with a given sum | not attempted | – |
| 8 | Alternate positive and negative | not attempted | – |
| 9 | Merge two sorted arrays | not attempted | – |
| 10 | Common elements of three arrays | not attempted | – |
| 11 | Neighbours of k | not attempted | – |
| 12 | Missing and duplicated element | not attempted | – |
| 13 | Closest greater on the left | not attempted | – |
| 14 | Repeated element in 0..n-2 | not attempted | – |
| 15 | Largest and smallest element | [`PS15_largest_and_smallest.c`](PS15_largest_and_smallest.c) | Builds |
| 16 | First non-representable element | [`PS16_first_non_representable_sum.cpp`](PS16_first_non_representable_sum.cpp)<br>[`PS16_sort_helper.c`](PS16_sort_helper.c) | Draft (does not compile)<br>Draft (does not compile) |

## Questions

### 1. Duplicate element

Given an array with elements from 1 to n with a duplicated element, find the element that is duplicated.

**Answer:** [`PS01_duplicate_element.c`](PS01_duplicate_element.c) — Builds. Loop variables are not initialised, so the search does not work as written.

### 2. Repeated element and its count

Given an array with elements repeated itself many times, find the repeated element and the number of times it gets repeated.

*Not attempted.*

### 3. Arrange binary array

Given a binary array and an integer arrange all one’s and zero’s together arr[] = {1, 0, 0, 1, 1, 0, 1, 0, 1, 1, 1}; arr[]={0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1}.

**Answer:** [`PS03_arrange_binary_array.c`](PS03_arrange_binary_array.c) — Builds. Sorts the array so zeros come first, then ones.

### 4. Union of two arrays

Given two unsorted arrays that represent two sets (elements in every array are distinct), find union of these two arrays.

**Answer:** [`PS04_union_of_arrays.cpp`](PS04_union_of_arrays.cpp) — Builds. Final version; reads both arrays from the user.

**Answer:** [`PS04_union_of_arrays_v2.cpp`](PS04_union_of_arrays_v2.cpp) — Builds. Later edit of the same program; its second loop runs to `len1 + len2` and reads past the end of the second array, so the version above is the correct one.

### 5. Intersection of two arrays

Given two unsorted arrays find the intersection of the two arrays.

*Not attempted.*

### 6. Largest number from array

Given an array of numbers, arrange them in a way that yields the largest value. For example, if the given numbers are {54, 546, 548, 60}, the arrangement 6054854654 gives the largest value.

*Hint:* Given two numbers X and Y, compare two numbers XY (Y appended at the end of X) and YX (X appended at the end of Y). If XY is larger, then X should come before Y in output, else Y should come before. For example, let X and Y be 542 and 60. To compare X and Y, we compare 54260 and 60542. Since 60542 is greater than 54260, we put Y first.

*Not attempted.*

### 7. Four elements with a given sum

Given an array of integers, find the first combination of four elements in the array whose sum is equal to a given value X. For example, if the given array is {10, 2, 3, 4, 5, 9, 7, 8} and X = 23, then your function should print “3 5 7 8” (3 + 5 + 7 + 8 = 23).

*Not attempted.*

### 8. Alternate positive and negative

Arrange a set of elements in an array which has positive and negative elements, such that the elements are arranged alternatively.

*Not attempted.*

### 9. Merge two sorted arrays

Given two arrays that are sorted, arrange the elements of the array into a single sorted array.

*Not attempted.*

### 10. Common elements of three arrays

Given three input arrays find the common elements in all the array.

*Not attempted.*

### 11. Neighbours of k

Given an array with n elements, find an element k and print the first least and the first largest element when compared to k in the array.

*Not attempted.*

### 12. Missing and duplicated element

Given an array with a range r1 to r2, assume an element is missed and an element is duplicated. Find the missing element.

*Not attempted.*

### 13. Closest greater on the left

Given an array of integers, find the closest (not considering distance, but value) greater or same value on left of every element. If an element has no greater or same value on left side, print -1.

*Not attempted.*

### 14. Repeated element in 0..n-2

An array contains numbers ranging from 0 to n-2. There is exactly one number is repeated in the array. Find the repeated element.

*Not attempted.*

### 15. Largest and smallest element

Find the largest and smallest element in an array.

**Answer:** [`PS15_largest_and_smallest.c`](PS15_largest_and_smallest.c) — Builds. The comparisons in `max()` and `min()` are swapped, so each returns the other value.

### 16. First non-representable element

Given a sorted positive integer array find the first element that cannot be represented as the sum of any two element present in the array. Input: {1, 3, 6, 10, 11, 15}; Output: 2

**Answer:** [`PS16_first_non_representable_sum.cpp`](PS16_first_non_representable_sum.cpp) — Draft (does not compile). Started: question in a comment and array set-up only.

**Answer:** [`PS16_sort_helper.c`](PS16_sort_helper.c) — Draft (does not compile). Sorting helper for question 16; the signature is missing a type so it does not compile.

## Build

Compile each program on its own with `gcc PSnn_name.c -o out`.
