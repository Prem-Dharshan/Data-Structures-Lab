/*8. Find the middle element in singly linked list.*/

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
	cout << endl; lst.displayLL();

	node *midN = new (nothrow) node;

	lst.ptr = lst.start;
	midN = lst.start;

	while (lst.ptr != NULL)
	{
		midN = midN->link;
		lst.ptr = lst.ptr->link->link;
	}

	cout << "The middle element is " << midN->data << endl << endl;

	delete midN;

	return 0;
}
