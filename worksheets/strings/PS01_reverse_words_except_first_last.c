
/*1. Given a string str, reverse all words except the first and last words.
Input : I am fine
Output : I ma fine1. Given a string str, reverse all words except the first and last words.
Input : I am fine
Output : I ma fine*/

#include <stdio.h>
#include <string.h>

void reverse_string(char* start, char* end) {
    while (start < end) {
        char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

void reverse_except_first_last(char* str) {
    int len = strlen(str);
    char* start = str;
    char* end = str + len - 1;
    reverse_string(start, end);
    start = str;
    end = str;
    while (*end != '\0') {
        if (*end == ' ') {
            reverse_string(start, end - 1);
            start = end + 1;
        }
        end++;
    }
    reverse_string(start, end - 1);
}

int main() {
    char str[] = "I am fine";
    reverse_except_first_last(str);
    printf("%s\n", str);
    return 0;
}

