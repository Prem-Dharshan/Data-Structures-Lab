#include "linkedlist.h"
#include <iostream>

using namespace std;

int main()
{
/*
        LinkedList ll;
        ll.create(30);
        ll.displayLL();
        cout << "Count: " << ll.count() << endl;
        ll.ins_beg(10);
        ll.displayLL();
        cout << "Count: " << ll.count() << endl;
        ll.ins_end(20);
        ll.displayLL();
        cout << "Count: " << ll.count() << endl;
        ll.ins_mid(35);
        ll.displayLL();
        cout << "Count: " << ll.count() << endl;
        ll.ins_mid(45);
        ll.displayLL();
        cout << "Count: " << ll.count() << endl;
        ll.ins_mid(55);
        ll.displayLL();
        cout << "Count: " << ll.count() << endl;
        ll.ins_mid(50);
        ll.displayLL();
        cout << "Count: " << ll.count() << endl;
        ll.ins_by_pos(99, 2);
        ll.displayLL();
        cout << "Count: " << ll.count() << endl;
        ll.ins_by_pos(100, 7);
        ll.displayLL();
        cout << "Count: " << ll.count() << endl;
        int elt;
        ll.del_beg(&elt);
        cout << "Deleted Elt: " << elt << endl;
        ll.displayLL();
        cout << "Count: " << ll.count() << endl;
*/
        LinkedList lst1, lst2(5);

        lst1.ins_end(2);
        lst1.ins_end(3);
        lst1.ins_end(4);

        lst2.ins_end(6);
        lst2.ins_end(7);
        lst2.ins_end(8);


        cout << "LIST 1: " << lst1;
        cout << "LIST 2: " << lst2;

        cout << "LIST1 [0]: " << lst1[0] << endl;
        cout << "LIST2 [0]: " << lst2[0] << endl;

        int temp = lst1[0];
        lst1[0] = lst2[0];
        lst2[0] = lst1[0];

        cout << "AFTER SWAP:" << endl;
        cout << "LIST 1: " << lst1;
        cout << "LIST 2: " << lst2;

	return 0;
}
