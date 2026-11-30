#include <stdio.h>

int isFriends(char arr[5][5], int len){

	int count = 0;

	for (int i = 0; i < len; i++){
		for (int j = i + 1; j < len; j++){
			for (int k = 0; k < len; k++){
				// printf("%d%d %c %d%d %c\n", i,k, arr[i][k], j,k, arr[j][k]);
		 		if (arr[i][k] == arr[j][k] && arr[i][k] == '*'){
					count++;
					break;
				}
			}
		}
	}

	return count;
}

void main(){

	char arr[5][5] = {{' ', '*', ' ', '*', '*'},
                          {'*', ' ', '*', ' ', '*'},
                          {' ', '*', ' ', ' ', ' '},
                          {'*', ' ', ' ', ' ', '*'},
                          {'*', '*', ' ', '*', ' '}};

	printf("\nThe number of pairs of friends with common friends is %d.", isFriends(arr, 5));
	printf("\n\n");

	return;

}
