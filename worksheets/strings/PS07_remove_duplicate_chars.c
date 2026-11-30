#include <stdio.h>

int strlen(char *str){

        int i = 0;
        while (str[i] != '\0') i++;

        return i;

}

void removeDuplicates(char *str)
{
    int i, j, k;
    int n = strlen(str);

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (str[i] == str[j])
            {
                for (k = j; k < n; k++)
                {
                    str[k] = str[k + 1];
                }
                n--;
                j--;
            }
        }
    }
}

int main()
{
    char str[] = "banana";
    removeDuplicates(str);
    printf("String after removing duplicates: %s", str);
    return 0;
}

