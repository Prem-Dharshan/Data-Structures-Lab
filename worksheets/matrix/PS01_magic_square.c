/*Construct a magic square as given below
Imagine that it is constructed as a cylinder. Start from middle cell of row 1, put the first element,
then consecutive elements are filled as follows, From this position, move up by one cell and turn
right by one cell, and start putting the element. If element is already available, then come down
by one cell and put the next element. Repeat till all the elements are filled up.
*/

#include <stdio.h>

int isSquareMatrix(int *arr, int order)
{

	int flag = 1, sum = arr[0][0]+arr[0][1]+arr[0][2];

	for (int i = 0; i < order; i++)
	{
		int rowsum = 0, colsum = 0;

		for (int j = 0; j < order; j++)
		{
			rowsum += arr[i][j];
			colsum += arr[j][i];
		}
		if (sum != rowsum && sum != colsum)
		{
			flag = 0;
		}

	}

	return flag;
}

const int N = 5;

int m[N][N];

void initializeMagicSquare()
{
        for (int i = 0; i < N; i++)
        {
                for (int j = 0; j < N; j++)
                {
                        m[i][j] = 0;
                }
        }
}

void constructMagicSquare()
{
        int i = 0, j = N / 2;
        for (int k = 1; k <= N * N; k++)
        {
                m[i][j] = k;
                i--;
                j++;
                if (k % N == 0)
                {
                        i += 2;
                        j--;
                }
                else
                {
                        if (j == N)
                        {
                                j -= N;
                        }
                        if (i < 0)
                        {
                                i += N;
                        }
                }
        }
}

void displayMagicSquare()
{
        for (int i = 0; i < N; i++)
        {
                for (int j = 0; j < N; j++)
                {
                        printf("%d ",m[i][j]);
                }
                printf("\n");
        }
}

int main()
{

        initializeMagicSquare();
        constructMagicSquare();
        displayMagicSquare();
        return 0;
}
