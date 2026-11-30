#include <iostream>
#include <cstdlib>

using namespace std;

void sort(int *arr, len){

        for (int i = 0; i < len-1; i++){
                for (int j = i; j < len; j++){
          		if (arr[i] > arr[j]){
				int t = arr[i];
				arr[i] = arr[j];
				arr[j] = t;
			}
		}
	}

	return;

}
