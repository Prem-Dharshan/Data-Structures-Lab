#include <stdio.h>

void transpose(){

	int A[][3];
	int B[][3];

	for (int i = 1; i < row+1; i++){

		B[i][1] = A[i][0];
		B[i][0] = A[i][1];
		B[i][2] = A[i][2];

	}

	B[0][0] = A[0][0];
	B[0][1] = A[0][1];
	B[0][2] = A[0][2];

	return;

}
