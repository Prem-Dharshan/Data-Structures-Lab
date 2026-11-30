/*3. Write a program to remove the given character from a string and replace with some
other character.*/

#include <stdio.h>

void remove_and_replace(char* str, char remove, char replace) {
    int i;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == remove) {
            str[i] = replace;
        }
    }
}

int main() {
    char str[100];
    char remove,replace;
    printf("Enter the string: ");
    scanf("%[^\n]%*c", str);
    printf("Enter the character you want to remove: ");
    scanf("%c",&remove);
    printf("Enter the character you want to replace with: ");
    scanf("%c",&replace);
    remove_and_replace(str, remove, replace);
    printf("Modified string: %s\n", str);
    return 0;
}

