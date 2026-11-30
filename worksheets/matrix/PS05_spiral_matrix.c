#include <stdio.h>
#include <stdlib.h>

void genMat(int n, int mat[n][n]){

	srand(time(NULL));

	for (int i = 0; i < n; i++){
		for (int j = 0; j < n; j++){
			mat[i][j] = rand()%100;
		}
	}

	return;
}

void printMat(int n, int *arr)
{
	for (int i = 0; i < n; i++){
                for (int j = 0; j < n; j++){
                        printf("%d ", mat[i][j]);
                }
		printf("\n");
        }

        return;
}

/*void print_spiral(int m, int n, int a[m][n])

int main()
{
        int a[5][5] = {{13,14,15,16,17},{12,3,4,5,18},{11,2,1,6,19},{10,9,,8,7,20},{21,22,23,24,25}};
}
*/
void print_spiral(int m, int n, int a[m][n])
{
        int i, k = 0, l = 0;
        while (k < m && l < n)
        {
                for (i = l; i < n; i++)
                printf("%d ", a[k][i]);
                k++;
                for (i = k; i < m; i++)
                        printf("%d ", a[i][n - 1]);
                n--;
                printf("\n");
                if (k < m)
                {
                        for (i = n - 1; i >= l; i--)
                                printf("%d ", a[m - 1][i]);
                        m--;
                        printf("\n");
                }
                if (l < n)
                {
                        for (i = m - 1; i >= k; i--)
                                printf("%d ", a[i][l]);
                        l++;
                        printf("\n");
                }
                printf("\n");
        }
}

int main()
{
    int m = 4, n = 4;
    int a[4][4] = {{1, 2, 3, 4},
                   {5, 6, 7, 8},
                   {9, 10, 11, 12},
                   {13, 14, 15, 16}};
        /*int m = 5, n = 5;
        int a[5][5] = {{13,14,15,16,17},{12,3,4,5,18},{11,2,1,6,19},{10,9,8,7,20},{21,22,23,24,25}};*/
        printf("Spiral form: ");
        print_spiral(m, n, a);

        return 0;
}
