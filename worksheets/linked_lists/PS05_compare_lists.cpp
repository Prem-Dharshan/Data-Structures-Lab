#include <iostream>
#include "linkedlist.h"

using namespace std;

int main()
{
	LinkedList lst1(1), lst2(1);

	node* head1 = lst1.start;
	node* head2 = lst2.start;

	lst1.ins_end(2);
//	lst2.ins_end(3);

	int flag = 0;

	while(head1 != NULL || head2 != NULL)
	{
		if (head1->data != head2->data)
		{
			cout << "Not Same" << endl;
			flag = 1;
		}

		head1 = head1->link;
		head2 = head2->link;

	}

	return 0;
}
