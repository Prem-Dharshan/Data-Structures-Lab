#include <stdio.h>

void findSmallestString(char *S, int N, int K, char *T)
{
    int i, j;
    for (i = 0; i < K; i++)
    {
        T[i] = S[i]; 
    }
    T[i] = '\0'; // null terminator
    for (i = K - 1; i >= 0; i--)
    {
        for (j = S[i] - 'a' + 1; j < 26; j++)
        {
            int k;
            for (k = 0; k < N; k++)
            {
                if (S[k] == j + 'a')
                {
                    break;
                }
            }
            if (k < N)
            {
                T[i] = j + 'a';
                break;
            }
        }
        if (T[i] != S[i])
        {
            break;
        }
    }
}

int main()
{
    char S[] = "abc";
    int K = 3;
    char T[K+1];
    findSmallestString(S, strlen(S), K, T);
    printf("The lexicographically smallest string T: %s", T);
    return 0;
}

