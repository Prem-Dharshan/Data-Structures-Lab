#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void main(){

        srand(time(NULL));

	int len = rand()%10;
	int arr[len];

	for (int i = 0; i<len; i++) arr[i] = rand()%2;

	for (int i =0; i<len; i++) printf("%d, ", arr[i]);

	for (int i=0; i<len-1; i++){
		for (int j=i+1; j<len; j++){
			if (arr[i] > arr[j]){
				int t = arr[i];
				arr[i] = arr[j];
				arr[j] = t;
			}
		}
	}

	printf("\n");
        for (int i =0; i<len; i++) printf("%d, ", arr[i]);

	return;
}
