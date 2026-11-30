/*Write A C or C++ program to get a string and print the char in alphabetical order without duplicates.*/

//@author: PREM DHARSHAN D
//ROLL Number: 22PW29

//Time Complexity : O(n^2)

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void main(){

	char str[100];
	printf("\nEnter a String: ");
	scanf("%[^\n]%*c", str);

	int len = strlen(str);

	for (int i = 0; i < len-1; i++){

		for (int j = i; j < len; j++){

			if ((int)str[j] < (int)str[i]

				char temp = str[i];
				str[i] = str[j];
				str[j] = temp;

			}
		}
	}

	printf("\nThe unique string is: ");
	for (int i = 0; i < len; i++){

		if (str[i] != str[i+1]) printf("%c", str[i]);
	}
	printf("\n\n");

	return;

}
