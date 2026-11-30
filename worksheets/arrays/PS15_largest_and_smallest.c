#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int max(int *arr, int len){

	int max = arr[0];

	for (int i = 0; i < len; i++){
		if ( max > arr[i]){
			max = arr[i];
		}
	}

	return max;
}

int min(int *arr, int len){

        int min = arr[0];

        for (int i = 0; i < len; i++){
                if ( min < arr[i]){
                        min = arr[i];
                }
	}

        return min;
}

void main(){

	srand(time(NULL));

	int len = rand()%20;
	int arr[len];

//	printf("%d\n", len);

	for (int i =0; i<len; i++){
		arr[i] = rand()%100;
	}

	for (int i =0; i<len; i++){
		printf("%d\n", arr[i]);
	}

	printf(" The largest element in the array is %d\n", max(arr, len));
        printf(" The smallest element in the array is %d\n", min(arr, len));

	return;
}

