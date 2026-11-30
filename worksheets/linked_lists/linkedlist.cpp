#include "linkedlist.h"
#include <cstdlib>
#include <iostream>

using namespace std;
/*
void LinkedList::operator delete(void *dptr)
{
	node *iter = new node;
	ptr = start;
	iter = ptr;

	while (iter->link != dptr)
	{
		iter = iter->link;
	}

	node *temp = new node;
	temp = iter->link->link;
	delete iter->link;
	iter = temp;

	return;
}
*/
int& LinkedList::operator[](int index)
{

	int i = 0;

	for (ptr = start; ptr != NULL; ptr = ptr->link)
	{
		if (i == index)
		{
			return ptr->data;
		}
		i++;
	}

	ptr = start;
}

ostream& operator<<(ostream& os, LinkedList& obj)
{
	obj.displayLL();

	return os;
}

LinkedList::LinkedList()
{
	node *N = new node;
	N->link = NULL;
	N->data = 0;
	start = N;
}

LinkedList::LinkedList(int elt)
{
	node *N = new node;
	N->data = elt;
	N->link = NULL;
	start = N;
}

void LinkedList::create(int elt = 0)
{
        node *N = new node;
        N->data = elt;
        N->link = NULL;
        start = N;

        return;
}

void LinkedList::create()
{
	node *N = new node;
	N->data = 0;
	N->link = NULL;
	start = N;

//	int temp;
//	del_beg(&temp);

	return;

}

void LinkedList::displayLL()
{
	node *iter = new node;
	iter = start;

	while (iter != NULL)
	{
		cout << iter->data <<  " -> " ;
		iter = iter->link;
	}
	cout << "NULL" << endl;

	delete iter;

	return;
}

int LinkedList::count()
{
	ptr = start;
	int counter = 0;

	while (ptr != NULL)
	{
		ptr = ptr->link;
		counter++;
	}
	ptr = start;
	return counter;
}

void LinkedList::ins_beg(int elt)
{
        node *nd = new node;
        nd->data = elt;
        nd->link = start;
        start = nd;

	return;
}

void LinkedList::ins_end(int elt)
{
    	node *nd = new node;
	nd->data = elt;
	nd->link = NULL;

	node *iter = new node;
	iter = start;
	while (iter->link != NULL)
	{
		iter = iter->link;
	}
	iter->link = nd;

	iter = start;

	return;

//	Time Complexity = O(n)

}

void LinkedList::ins_mid(int elt)
{
	ptr = start;
	node *nd = new node;
	nd->data = elt;

	int count = 0;

        while (ptr != NULL)
        {
                ptr = ptr->link;
                count++;
        }
//	cout << "DB: Count: " << count << endl;

	int iter = 0;

	ptr = start;
	while (iter < (count/2)-1)
	{
		iter++;
		ptr = ptr->link;
	}

	nd->link = ptr->link;
	ptr->link = nd;

	return;
}

void LinkedList::ins_by_pos(int elt, int pos)
{
        ptr = start;
        node *nd = new node;
        nd->data = elt;

        int count = 0;

        while (ptr != NULL)
        {
                ptr = ptr->link;
                count++;
        }

        int iter = 0;

        ptr = start;
        while (iter < count)
        {
		if (iter == pos-1)
		{
			break;
        	}
		iter++;
                ptr = ptr->link;
	}

        nd->link = ptr->link;
        ptr->link = nd;

        return;
}

void LinkedList::del_beg(int *eltaddr)
{
	*eltaddr = start->data;
	ptr = start;
	delete start;
	ptr = ptr->link;
	start = ptr;

	return;
}

void LinkedList::del_end(int *eltaddr)
{
	ptr = start;

	while (ptr->link->link != NULL)
	{
		ptr = ptr->link;
	}

	*eltaddr = ptr->data;
	delete ptr->link->link;
	ptr->link = NULL;

	return;
}

void LinkedList::del_by_pos(int pos, int *eltaddr)
{
	node *iter = start;

	for (int i = 0; iter != NULL && i < pos - 1 ; i++)
	{
		iter = iter->link;
	}

	node* next = iter->link->link;
	delete iter->link;
	iter->link = next;

	return;
}
