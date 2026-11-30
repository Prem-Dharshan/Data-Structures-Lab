/*Implement sparse matrix construction using triplet notation */

#include <stdio.h>
#include <stdlib.h>

int nonzeroelt( int *arr, int r, int c){

	int count = 0;

	for (int i = 0; i < r; i++){
		for (int j =0; j < c; j++){
			if (*((arr+i*c) + j) != 0) count++;
		}
	}

	return count;
}

void main(){

	int smat[][3] = {{1, 0, 0}, {2, 0, 5}, {0, 0, 1}};

	int tr = nonzeroelt((int*)smat, 3, 3);
	int triplet[tr][3];

	int r = 0;

	for (int i = 0; i < 3; i++){

		for (int j = 0; j < 3; j++){

			if (smat[i][j] != 0){

				triplet[r][0] = i;
				triplet[r][1] = j;
				triplet[r][2] = smat[i][j];
				r++;

			}
		}
	}

        for (int i = 1; i < r; i++){
		printf("%d %d %d\n", triplet[i][0], triplet[i][1], triplet[i][2]);

        }

	return;

}
