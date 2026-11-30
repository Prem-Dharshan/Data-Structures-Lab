/*A 2 dimensional matrix is given to you, User will give two positions as (x1,y1) and (x2,y2)
which represents the end co-ordiante of a rectangle defined inside the matrix. Your task is to
add all elements within the matrix defined by (x1,y1) and (x2,y2) in constant time. (any
precomputation can be done). But queering time should be done in O(1) time complexity*/

#include <stdio.h>
/*
void main(){

	int arr[3][6] = {{1, 3, 5, 1, 8},
			 {8, 3, 5, 3, 7},
			 {6, 3, 9, 6, 0}};

	int x1, x2, y1, y2, sum = 0;

	scanf("(%d,%d) (%d,%d)", &x1, &y1, &x2, &y2);

	for (int i = x1; i < x2 + 1; i++){
		for (int j = y1; j < y2 + 1; j++){
			sum += arr[i][j];
		}
	}

	printf("The sum of the enclosed area is %d.", sum);

	return;

}
*/

const int MAX_N = 100;

int n, m;
int a[MAX_N][MAX_N];
int pre[MAX_N][MAX_N];

void precompute()
{
        for (int i = 0; i < n; i++)
        {
                for (int j = 0; j < m; j++)
                {
                        pre[i][j] = a[i][j];
                        if (i > 0) pre[i][j] += pre[i - 1][j];
                        if (j > 0) pre[i][j] += pre[i][j - 1];
                        if (i > 0 && j > 0) pre[i][j] -= pre[i - 1][j - 1];
                }
        }
}

int query(int x1, int y1, int x2, int y2)
{
        int result = pre[x2][y2];
        if (x1 > 0) result -= pre[x1 - 1][y2];
        if (y1 > 0) result -= pre[x2][y1 - 1];
        if (x1 > 0 && y1 > 0) result += pre[x1 - 1][y1 - 1];
        return result;
}

int main()
{
        scanf("%d%d", &n, &m);
        for (int i = 0; i < n; i++)
        {
                for (int j = 0; j < m; j++)
                {
                        scanf("%d", &a[i][j]);
                }
        }

        precompute();

        int x1, y1, x2, y2;
        scanf("%d%d%d%d", &x1, &y1, &x2, &y2);
        printf("%d\n", query(x1, y1, x2, y2));

        return 0;
}
