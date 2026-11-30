/*12. Implement insertion after a given position in circular linked listand delete alternate
nodes in circular linkedlist.*/

#include <iostream>
#include "linkedlist.h"

int main()
{
	LinkedList cirLst(1);

	for (int i = 2; i < 11; i++)
	{
		cirLst.ins_end(i);
	}

	for(cirLst.ptr = cirLst.start; cirLst.ptr->link != NULL; cirLst.ptr = cirLst.ptr->link){}
	cirLst.ptr->link = cirLst.start;

//	cout << cirLst << endl;

	node* nptr = cirLst.ptr->link;

	int elt = 5;

	for( cirLst.ptr = cirLst.start->link; cirLst.ptr->link != nptr; cirLst.ptr = cirLst.ptr->link)
	{
		if(

	return 0;
}

