#include <iostream>
using namespace std;

class LinkedList;
class node;

typedef struct node
{
	int data;
	node *link;

}node;

class LinkedList
{

	public:

		node *start;
		node *ptr;

		LinkedList();
		LinkedList(int elt);
		void create();
		void create(int elt);
                void displayLL();
                int count();
                void ins_beg(int elt);
                void ins_mid(int elt);
                void ins_end(int elt);
                void ins_by_pos(int elt, int pos);
                void del_beg(int *eltaddr);
                void del_end(int *eltaddr);
                void del_by_pos(int pos, int *eltaddr);
                void del_by_data(int elt, int *posaddr);
                int search_elt(int elt);
                node sum();

		int& operator[](int index);
		void operator delete(void *dptr);

		friend ostream& operator<<(ostream& os, LinkedList& obj);

};

