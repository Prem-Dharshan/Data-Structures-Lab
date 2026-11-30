
#include <iostream>
#include "linkedlist.h"

using namespace std;

int main()
{
	LinkedList ipLst;
	node *fwd;
	int temp;

	ipLst.create();

	ipLst.ins_end(1);
	ipLst.ins_end(2);
	ipLst.ins_end(0);
	ipLst.ins_end(2);
	ipLst.ins_end(1);
	ipLst.ins_end(0);
	ipLst.ins_end(1);
	ipLst.ins_end(2);
	ipLst.del_beg(&temp);
	cout << "\nInput LL: "; ipLst.displayLL();

	for (int i =0; i < ipLst.count()-1; i++)
	{
		for (int j = i; j < ipLst.count(); j++)
		{
			if (ipLst[i] > ipLst[j])
			{
				int temp = ipLst[i];
				ipLst[i] = ipLst[j];
				ipLst[j] = temp;
			}
		}
	}

	cout << "\nOutput Lst: "; ipLst.displayLL();

	return 0;
}

