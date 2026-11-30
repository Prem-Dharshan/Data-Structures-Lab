/*
10. Consider a linked list, segregate alternate elements into two differernt linked
lists. Eg. 1->2->3->4->5->6->NULL
Output : 1->3->5->NULL and 2->3->6->NULL
*/

#include "linkedlist.h"
#include <iostream>

using namespace std;

int main()
{
        LinkedList lst(1);
//        lst.create(1);

	for (int i = 2; i < 7; i++)
	{
		lst.ins_end(i);
	}

	int len = lst.count();

	LinkedList lst1, lst2;
//	lst1.create();
//	lst2.create();

 	lst.ptr = lst.start;
        lst1.ptr = lst1.start;
        lst2.ptr = lst2.start;

/*
	cout << lst1.ptr->data << endl;
	cout << lst.ptr->link->data << endl;

	lst.ptr = lst.ptr->link;
	cout << lst.ptr->data << endl;

	lst1.ptr->data = lst.ptr->data;
	cout << lst1.ptr->data << endl;
*/

	if (len%2 == 0)
	{
		for (int i = 0; i < len/2 ; i++)
		{
			lst1.ins_end(lst.ptr->data);
			lst.ptr = lst.ptr->link;
			lst2.ins_end(lst.ptr->data);
			lst.ptr = lst.ptr->link;
		}
	}
	else
	{
		 for (int i = 0; i < len/2 ; i++)
                {
                        lst1.ins_end(lst.ptr->data);
                        lst.ptr = lst.ptr->link;
                        lst2.ins_end(lst.ptr->data);
                        lst.ptr = lst.ptr->link;
                }
		lst1.ins_end(lst.ptr->data);
	}

	int temp;
	lst1.del_beg(&temp);
	lst2.del_beg(&temp);

	cout << "\nInput Linked List: ";
	lst.displayLL();
	cout << endl << "Output Linked List (segregated):\n\tLL1: ";
	lst1.displayLL();
	cout << endl << "\tLL2: ";
	lst2.displayLL();
	cout << endl << endl;

	return 0;
}

