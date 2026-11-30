/*Perform (i) transpose (ii) fast transpose of sparse matrix.*/

#include <stdio.h>

#define MAX_TERMS 101

typedef struct {
    int row;
    int col;
    int value;
} term;

void transpose(term a[], term b[]) {
    int n, num_cols, num_terms, i, j, current_col;
    n = a[0].value;
    num_cols = a[0].col;
    num_terms = a[0].value;
    b[0].row = num_cols;
    b[0].col = a[0].row;
    b[0].value = num_terms;
    if (num_terms > 0) {
        current_col = 0;
        for (i = 0; i < num_cols; i++) {
            for (j = 1; j <= num_terms; j++) {
                if (a[j].col == i) {
                    b[current_col + 1].row = a[j].col;
                    b[current_col + 1].col = a[j].row;
                    b[current_col + 1].value = a[j].value;
                    current_col++;
                }
            }
        }
    }
}

int main() {
    term a[MAX_TERMS] = {
        {6, 6, 8},
        {0, 0, 15},
        {0, 3, 22},
        {0, 5, -15},
        {1, 1, 11},
        {1, 2, 3},
        {2, 3, -6},
        {4, 0, 91},
        {5, 2, 28}
    };
    term b[MAX_TERMS];
    int i;
    transpose(a, b);
    printf("Original matrix:\n");
    for (i = 0; i <= a[0].value; i++) {
        printf("%d %d %d\n", a[i].row, a[i].col, a[i].value);
    }
    printf("\nTransposed matrix:\n");
    for (i = 0; i <= b[0].value; i++) {
        printf("%d %d %d\n", b[i].row, b[i].col, b[i].value);
    }
    return 0;
}

