#include <stdio.h>
#include <string.h>

int longestPalSubstr(char *str)
{
    int n = strlen(str);
    int longestBegin = 0;
    int maxLen = 1;
    int low, high;
    for (int i = 1; i < n; ++i)
    {
        low = i - 1;
        high = i;
        while (low >= 0 && high < n && str[low] == str[high])
        {
            if (high - low + 1 > maxLen)
            {
                longestBegin = low;
                maxLen = high - low + 1;
            }
            --low;
            ++high;
        }
        low = i - 1;
        high = i + 1;
        while (low >= 0 && high < n && str[low] == str[high])
        {
            if (high - low + 1 > maxLen)
            {
                longestBegin = low;
                maxLen = high - low + 1;
            }
            --low;
            ++high;
        }
    }
    printf("Longest palindrome substring is: ");
    for (int i = longestBegin; i <= longestBegin + maxLen - 1; i++)
        printf("%c", str[i]);
    return maxLen;
}

int main()
{
    char str[] = "babad";
    printf("\nLength is: %d\n", longestPalSubstr(str));
    return 0;
}

