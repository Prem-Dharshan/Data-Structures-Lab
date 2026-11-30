/* 4. A square band matrix is an nXn matrix in which all non zero elements lie in a band centered
around the main diagonal. The band includes a-1 diagonals above and below the main
diagonal.
If the band matrix is to be stored sequentially in an array b by diagonals, starting with the
lowermost diagonal. For example, the band matix D is ,
6 7 8 0
8 0 4 4
9 3 2 9
0 7 6 8
is stored as 9 7 8 3 6 6 0 2 8 7 4 9 8 4.
*/

#include <stdio.h>
#include <stdlib.h>

void store_matrix_by_diagonals(int n, int a, int d[n][n], int *b)
{
        int i, j, k = 0;
        for (i = 0; i < n; i++)
        {
                for (j = 0; j <= a - 1 && i + j < n; j++)
                        b[k++] = d[j + i][j];
        }
        for (j = 1; j < n; j++)
        {
                for (i = 0; i <= a - 1 && j + i < n; i++)
                        b[k++] = d[i][j + i];
        }
}

void main(){

	int n = 4, a = 2;
	int arr[][] = {{6, 7, 8, 0},
		       {8, 0, 4, 4},
		       {9, 3, 2, 9},
		       {0, 7, 6, 8}};

	int b[2 * n - 1];

        store_matrix_by_diagonals(n, a, d, b);

        printf("Stored matrix by diagonals: ");
        for (int i = 0; i < 2 * n - 1; i++)
                printf("%d ", b[i]);

	return;
}

