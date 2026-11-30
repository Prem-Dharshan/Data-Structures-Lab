#include <iostream>
#include "stack.h"

using namespace std;

int main()
{
	Stack S, Min;

	int flag;
	int arr[] = {10, 7, 8, 3};

	for (int i = 0; i < 4; i++)
	{
		flag = S.push(arr[i]);
	}

	int min = S.topelt();

	for (int i = S.stack_size(); i >= 0; i++)
	{
		if (S.topelt() < min)
		{
			if (Min.isEmpty())
			{
				flag = Min.push(S.topelt());
			}
			else
			{
				int valaddr;
				flag = Min.pop(&valaddr);
				flag = Min.push(S.topelt());
			}
		}
	}

	min = Min.topelt();

	cout << endl << min << endl;

	return 0;
}
