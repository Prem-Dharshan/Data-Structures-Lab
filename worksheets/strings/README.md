# Strings

Worksheet 2 of [20XW26 Data Structures Lab](https://github.com/Prem-Dharshan/academics-index/blob/main/courses/20XW26.md). The worksheet as handed out: [`worksheet_2_strings.pdf`](worksheet_2_strings.pdf).

All questions were to be tried without using string functions.

## Index

| # | Problem | Solution | Status |
|---|---|---|---|
| 1 | Reverse words except first and last | [`PS01_reverse_words_except_first_last.c`](PS01_reverse_words_except_first_last.c) | Builds |
| 2 | Highest occurring character | [`PS02_highest_occurring_char.c`](PS02_highest_occurring_char.c) | Builds |
| 3 | Remove and replace a character | [`PS03_remove_and_replace_char.c`](PS03_remove_and_replace_char.c) | Builds |
| 4 | All permutations | [`PS04_string_permutations.c`](PS04_string_permutations.c) | Builds |
| 5 | Longest palindrome | [`PS05_longest_palindrome.c`](PS05_longest_palindrome.c) | Builds |
| 6 | Smallest string greater than S | [`PS06_smallest_greater_string.c`](PS06_smallest_greater_string.c) | Builds |
| 7 | Remove duplicate characters | [`PS07_remove_duplicate_chars.c`](PS07_remove_duplicate_chars.c) | Builds |
| 8 | Sum of suffix similarities | [`PS08_suffix_similarity_sum.c`](PS08_suffix_similarity_sum.c) | Builds |
| 9 | Range increments, maximum value | [`PS09_range_increment_max.c`](PS09_range_increment_max.c) | Builds |
| 10 | (blank in the worksheet) | not attempted | – |

## Questions

### 1. Reverse words except first and last

Given a string str, reverse all words except the first and last words.

```
Input : I am fine
Output : I ma fine
```

**Answer:** [`PS01_reverse_words_except_first_last.c`](PS01_reverse_words_except_first_last.c) — Builds. Uses `<string.h>`, which the worksheet asked to avoid.

### 2. Highest occurring character

Write a program to find the highest occurring character in a string.

**Answer:** [`PS02_highest_occurring_char.c`](PS02_highest_occurring_char.c) — Builds.

### 3. Remove and replace a character

Write a program to remove the given character from a string and replace with some other character.

**Answer:** [`PS03_remove_and_replace_char.c`](PS03_remove_and_replace_char.c) — Builds.

### 4. All permutations

Find all permutations of a string.

**Answer:** [`PS04_string_permutations.c`](PS04_string_permutations.c) — Builds.

### 5. Longest palindrome

Find the longest palindrome in a string.

**Answer:** [`PS05_longest_palindrome.c`](PS05_longest_palindrome.c) — Builds. Uses `<string.h>`, which the worksheet asked to avoid.

### 6. Smallest string greater than S

Given a string S of length N consisting of lowercase English letters and an integer K. Find the lexicographically smallest string T of length K, such that its set of letters is a subset of the set of letters of S and T is lexicographically greater than S.

```
Input : S = "abc", K = 3
Output : T = "aca"   // 'c' is greater than 'b'
```

**Answer:** [`PS06_smallest_greater_string.c`](PS06_smallest_greater_string.c) — Builds. Calls `strlen` without including `<string.h>`.

### 7. Remove duplicate characters

Remove duplicate characters from a string eg. "banana" is "ban".

**Answer:** [`PS07_remove_duplicate_chars.c`](PS07_remove_duplicate_chars.c) — Builds. Defines its own `strlen`.

### 8. Sum of suffix similarities

Given a string str, the task is to find the sum of the similarities of str with each of its suffixes.

```
Input: str = "ababa"
Output: 9
```

The suffixes of str are "ababa", "baba", "aba", "ba" and "a". The similarities of these strings with the original string "ababa" are 5, 0, 3, 0 & 1 respectively. Thus, the answer is 5 + 0 + 3 + 0 + 1 = 9.

**Answer:** [`PS08_suffix_similarity_sum.c`](PS08_suffix_similarity_sum.c) — Builds.

### 9. Range increments, maximum value

Consider an array of size n with all initial values as 0, we need to perform following m range increment operations. `increment(a, b, k)`: increment values from `a` to `b` by `k`. After m operations, we need to calculate the maximum of the values in the array.

```
Input : n = 5 m = 3
        a = 0, b = 1, k = 100
        a = 1, b = 4, k = 100
        a = 2, b = 3, k = 100
Output : 200
```

Initially array = {0, 0, 0, 0, 0}. After the first operation {100, 100, 0, 0, 0}; after the second {100, 200, 100, 100, 100}; after the third {100, 200, 200, 200, 100}. The maximum element after m operations is 200.

**Answer:** [`PS09_range_increment_max.c`](PS09_range_increment_max.c) — Builds.

### 10. (blank in the worksheet)

Question 10 is blank in the worksheet PDF.

*Not attempted.*

## Helper header

[`helpers/strlen_helper.h`](helpers/strlen_helper.h) is a small `strlen` helper written by **Aparna** ([@aparna2004](https://github.com/aparna2004)), kept with credit (originally `aparna.h`; a header comment names her). It is not covered by this repository's licence; see [`CREDITS.md`](../../CREDITS.md).

## Build

Compile each program on its own with `gcc PSnn_name.c -o out`.
