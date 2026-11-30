/*Perform Addition, multiplication of two sparse matrices using triplet */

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

void gentriplet(int *trip, int *smat, int r, int c){

	int row = 0;

        for (int i = 0; i < r; i++){

                for (int j = 0; j < c; j++){

                        if ( *((smat+i*c) + j) != 0){
				int *ptr = trip+4*(row*3+0);
                                *ptr = i;
                                *++ptr = j;
                                *++ptr = *((smat+i*c) + j);
				row++;

                        }
                }
        }

	return;
}

void main(){

	int smat1[][3] = {{1, 0, 0}, {2, 0, 5}, {0, 0, 1}};
	int tr = nonzeroelt((int*)smat1, 3, 3);
	int trip1[tr][3];

	gentriplet((int*)trip1, (int*)smat1, 3, 3);

        for (int i = 1; i < tr; i++){
		printf("%d %d %d\n", trip1[i][0], trip1[i][1], trip1[i][2]);

        }

	return;

}
