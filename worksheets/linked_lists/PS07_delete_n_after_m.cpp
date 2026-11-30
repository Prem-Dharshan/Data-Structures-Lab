
#include <iostream>
#include "linkedlist.h"

using namespace std;

int main()
{
	LinkedList lst(1);

	for (int i = 2; i < 11; i++)
	{
		lst.ins_end(i);
	}

	cout << "\nInput List: " << lst;

	int m = 3, n = 2, i = 1;

	lst.ptr = lst.start;

	while (lst.ptr != NULL)
	{
		for(int i = m; i > 1 && (lst.ptr != NULL); i--)
		{
			lst.ptr = lst.ptr->link;
		}

		if (lst.ptr == NULL) break;

		node *ctr = lst.ptr->link;

		for(int j = n; j > 0; j--)
		{
			node *temp = ctr;
			ctr = ctr->link;
			delete temp;

			if (ctr == NULL) break;
		}

		lst.ptr->link = ctr;
		lst.ptr = ctr;
	}

	cout << "\nOutput List: " << lst;

	return 0;
}
