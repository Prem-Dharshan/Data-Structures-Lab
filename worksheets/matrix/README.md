# Matrix

Worksheet 3 of [20XW26 Data Structures Lab](https://github.com/Prem-Dharshan/academics-index/blob/main/courses/20XW26.md). The worksheet as handed out: [`worksheet_3_matrix.pdf`](worksheet_3_matrix.pdf).

Questions 1, 2, 3, 5 and 6 carry figures; see the worksheet PDF.

## Index

| # | Problem | Solution | Status |
|---|---|---|---|
| 1 | Magic square | [`PS01_magic_square.c`](PS01_magic_square.c) | Draft (does not compile) |
| 2 | Transposition coding | [`PS02_transposition_coding.c`](PS02_transposition_coding.c) | Draft (does not compile) |
| 3 | Pairs of friends with a common friend | [`PS03_friends_with_common_friend.c`](PS03_friends_with_common_friend.c) | Builds |
| 4 | Band matrix storage | [`PS04_band_matrix_storage.c`](PS04_band_matrix_storage.c) | Draft (does not compile) |
| 5 | Spiral print | [`PS05_spiral_matrix.c`](PS05_spiral_matrix.c) | Draft (does not compile) |
| 6 | Sub-matrix sum in O(1) | [`PS06_submatrix_sum_o1.c`](PS06_submatrix_sum_o1.c) | Draft (does not compile) |
| 7 | Matrix construction | not attempted | – |
| 8 | Sparse matrix: triplet construction | [`PS08_sparse_triplet_construction.c`](PS08_sparse_triplet_construction.c) | Builds |
| 9 | Sparse matrix: add and multiply | [`PS09_sparse_triplet_generation.c`](PS09_sparse_triplet_generation.c)<br>[`PS09_sparse_addition_draft.c`](PS09_sparse_addition_draft.c) | Builds<br>Draft (does not compile) |
| 10 | Sparse matrix: transpose | [`PS10_sparse_transpose.c`](PS10_sparse_transpose.c)<br>[`PS10_sparse_transpose_draft.c`](PS10_sparse_transpose_draft.c) | Builds<br>Draft (does not compile) |

## Questions

### 1. Magic square

Construct a magic square as given below (the 3x3 square 8 1 6 / 3 5 7 / 4 9 2). Imagine that it is constructed as a cylinder. Start from middle cell of row 1, put the first element, then consecutive elements are filled as follows, from this position, move up by one cell and turn right by one cell, and start putting the element. If element is already available, then come down by one cell and put the next element. Repeat till all the elements are filled up.

**Answer:** [`PS01_magic_square.c`](PS01_magic_square.c) — Draft (does not compile). Siamese-method fill of a 5x5 magic square. Does not compile as C: the array is sized by a `const int`, and `isSquareMatrix` indexes an `int *`.

### 2. Transposition coding

A form of coding is called transpositional coding in which encodes a message by transposing its letters. For a string s with size n a smallest square matrix is constructed with the characters in s occupied in column major order. The output is the rows on the matrix in row wise. For example, ABCDEFGHIJKLMN will be A E I M, B F J N and so on.

Along with a string of size n, read a series of digits of size m. Create a matrix with m columns and store the string column wise. The digits in the key are sorted and columns of the array are accordingly rearranged.

Example: read `421` and `ABCDEFGHIJKLMN`; a 5x3 matrix is built, and its columns are rearranged by the sorted key.

**Answer:** [`PS02_transposition_coding.c`](PS02_transposition_coding.c) — Draft (does not compile).

### 3. Pairs of friends with a common friend

Suppose indices represent people and that the value at row i, column j of a 2D array is true just in case i and j are friends and false otherwise. Use initializer list to instantiate and initialize your array to a given 5x5 configuration (`*` means "friends"; see the PDF).

Write some code to count how many pairs of friends are represented in the array. Note that each friendship pair appears twice in the array, so in the example there are 6 pairs of friends.

Write a method to check whether two people have a common friend. For example, 0 and 4 are both friends with 3 (so they have a common friend), whereas 1 and 2 have no common friend.

**Answer:** [`PS03_friends_with_common_friend.c`](PS03_friends_with_common_friend.c) — Builds.

### 4. Band matrix storage

A square band matrix is an nXn matrix in which all non zero elements lie in a band centered around the main diagonal. The band includes a-1 diagonals above and below the main diagonal. If the band matrix is to be stored sequentially in an array b by diagonals, starting with the lowermost diagonal. For example, the band matrix D is

```
6 7 8 0
8 0 4 4
9 3 2 9
0 7 6 8
```

is stored as `9 7 8 3 6 6 0 2 8 7 4 9 8 4`.

**Answer:** [`PS04_band_matrix_storage.c`](PS04_band_matrix_storage.c) — Draft (does not compile).

### 5. Spiral print

Print the elements of a matrix in spiral form.

**Answer:** [`PS05_spiral_matrix.c`](PS05_spiral_matrix.c) — Draft (does not compile).

### 6. Sub-matrix sum in O(1)

A 2 dimensional matrix is given to you, user will give two positions as (x1,y1) and (x2,y2) which represents the end co-ordinate of a rectangle defined inside the matrix. Your task is to add all elements within the matrix defined by (x1,y1) and (x2,y2) in constant time (any precomputation can be done), but querying time should be done in O(1) time complexity.

Example: for the matrix `1 3 5 1 8 / 8 3 5 3 7 / 6 3 9 6 0` and the points (0, 2) and (2, 4), the solution should print 44, i.e. the enclosed area is `5 1 8 / 5 3 7 / 9 6 0`.

**Answer:** [`PS06_submatrix_sum_o1.c`](PS06_submatrix_sum_o1.c) — Draft (does not compile). Prefix-sum table, O(1) per query.

### 7. Matrix construction

Consider a value n and a set of integers given as r1, r2, … ri. Determine if it is possible to construct a n x n binary matrix which satisfies, for all i, the sum over j of A[i][j] = Ri. The matrix need not be unique. E.g. input n=3, r1=2, r2=1, r3=1. If possible, print possible and give the matrix otherwise print not possible. For the given matrix, output is 1,1,0; 0,0,1; 1,1,0.

*Not attempted.*

### 8. Sparse matrix: triplet construction

Implement sparse matrix construction using triplet notation.

**Answer:** [`PS08_sparse_triplet_construction.c`](PS08_sparse_triplet_construction.c) — Builds.

### 9. Sparse matrix: add and multiply

Perform addition, multiplication of two sparse matrices using triplet.

**Answer:** [`PS09_sparse_triplet_generation.c`](PS09_sparse_triplet_generation.c) — Builds. Builds the triplet form of a sparse matrix, the first step for addition and multiplication.

**Answer:** [`PS09_sparse_addition_draft.c`](PS09_sparse_addition_draft.c) — Draft (does not compile). Draft of the triplet merge for addition.

### 10. Sparse matrix: transpose

Perform (i) transpose (ii) fast transpose of sparse matrix.

**Answer:** [`PS10_sparse_transpose.c`](PS10_sparse_transpose.c) — Builds. Simple transpose; the fast transpose is not done.

**Answer:** [`PS10_sparse_transpose_draft.c`](PS10_sparse_transpose_draft.c) — Draft (does not compile). Draft of the simple transpose (originally named `WS3_ps09_2.c`).

## Build

Compile each program on its own with `gcc PSnn_name.c -o out`.
