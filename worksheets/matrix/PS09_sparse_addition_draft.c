#include <stdio.h>

void main(){

	int A[][];
	int B[][];
	int C[][];

	C[0][0] = A[0][0];
	C[0][1] = A[0][2];

	int t1 = A[0][3], t2 = B[0][3];
	int p = 1, q  = 1, k = 1;

	while (p <= (t1 + 1) && q <=(t2 + 1))
	{
		if (A[p][0] < B[q][0])
		{
			C[k][0] = A[p][0];
			C[k][1] = A[p][1];
			C[k][2] = A[p][2];
			p++, k++;
		}
		else if (A[p][0] > B[q][0])
		{
			C[k][0] = B[q][0];
                        C[k][1] = B[q][1];
                        C[k][2] = B[q][2];
                        q++, k++;
		}
		else
		{
			if (A[p][1] < B[q][1])
			{
				C[k][0] = A[p][0];
                        	C[k][1] = A[p][1];
                        	C[k][2] = A[p][2];
                        	p++, k++;
			}
			else if
			{
                        	C[k][0] = B[q][0];
                	        C[k][1] = B[q][1];
        	                C[k][2] = B[q][2];
	                        q++, k++;
			}
			else
			{
                                C[k][0] = A[p][0];
                                C[k][1] = A[p][1];
                                C[k][2] = A[p][2];
                                p++, q++, k++;
			}
		}
	}

	while (p <= (t1+1))
	{
                C[k][0] = A[p][0];
                C[k][1] = A[p][1];
                C[k][2] = A[p][2];
		p++, k++;
	}

	while (q <= (t2+1))
	{
		C[k][0] = B[q][0];
                C[k][1] = B[q][1];
                C[k][2] = B[q][2];
                q++, k++;
	}

	C[0][3] = k - 1;

	return;
}
