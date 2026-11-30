#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(){

	srand(time(NULL));

	int arr[10];

	for  (int i; i < 10; i++){
		arr[i] = rand()%100;
	}

	for (int i; i<10; i++){
		printf("%d\n", arr[i]);
	}

	for (int i; i <10; i++){
		for (int j; j<10; j++){
			if ( arr[i] == arr[j]){
				printf("The duplicated element is %d.\n\n", arr[j]);
				break;
			}
		}
		break;
	}
	return ;

}
