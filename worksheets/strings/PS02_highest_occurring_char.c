#include <stdio.h>

char highest_occurring_char(char* str) {
    int count[256] = {0};
    int i;
    for (i = 0; str[i] != '\0'; i++) {
        count[str[i]]++;
    }
    int max = 0;
    char result;
    for (int i = 0; i < 256; i++) {
        if (count[i] > max) {
            max = count[i];
            result = (char)i;
        }
    }
    return result;
}

int main() {
    char str[] = "this is a test string";
    printf("%c\n", highest_occurring_char(str));
    return 0;
}

