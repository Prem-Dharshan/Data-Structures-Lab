#include <stdio.h>

int strlenn(char *str){

        int i = 0;
        while (str[i] != '\0') i++;

        return i;

}

int findSimilaritySum(char *str)
{
    int n = strlenn(str);
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        int count = 0;
        for (int j = i, k = 0; j < n; j++, k++)
        {
            if (str[j] == str[k])
            {
                count++;
            }
        }
        sum += count;
    }
    return sum;
}

int main()
{
    char str[] = "ababa";
    int result = findSimilaritySum(str);
    printf("The sum of similarities of the string with each of its suffixes: %d", result);
    return 0;
}

