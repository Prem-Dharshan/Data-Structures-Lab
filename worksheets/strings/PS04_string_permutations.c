#include <stdio.h>

void swap(char* a, char* b) {
    char temp = *a;
    *a = *b;
    *b = temp;
}

void permute(char* str, int start) {
    int i;
    if(str[start] == '\0') {
        printf("%s\n", str);
    } else {
        for (i = start; str[i] != '\0'; i++) {
            swap(&str[start], &str[i]);
            permute(str, start + 1);
            swap(&str[start], &str[i]);
        }
    }
}

int main() {
    char str[100];
    printf("Enter a string: ");
    scanf("%[^\n]%*c", str);
    permute(str, 0);
    return 0;
}

