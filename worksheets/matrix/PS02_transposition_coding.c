#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>

void transpose_coding(char *s, int n, int *key, int m)
{
        int row = ceil(n / m);
        char matrix[row][m];
        int k = 0;
        for (int i = 0; i < m; i++)
        {
                for (int j = 0; j < row; j++)
                {
                        if (k < n)
                        {
                                matrix[j][i] = s[k];
                                k++;
                        }
                        else
                        {
                                matrix[j][i] = ' ';
                        }
                }
        }

  int *sorted_key = malloc(m * sizeof(int));
  memcpy(sorted_key, key, m * sizeof(int));
  qsort(sorted_key, m, sizeof(int), compare);

  char result[row][m];
  for (int i = 0; i < m; i++) {
    int col = key[i] - 1;
    for (int j = 0; j < row; j++) {
      result[j][i] = matrix[j][col];
    }
  }

  for (int i = 0; i < row; i++) {
    for (int j = 0; j < m; j++) {
      printf("%c ", result[i][j]);
    }
    printf("\n");
  }

  free(sorted_key);
}

int compare(const void *a, const void *b) {
  return (*(int *)a - *(int *)b);
}

int main() {
  char s[] = "ABCDEFGHIJKLMN";
  int key[] = {4, 2, 1};
  int m = sizeof(key) / sizeof(key[0]);
  int n = strlen(s);
  transpose_coding(s, n, key, m);
  return 0;
}

