/*2. Consider the following program which is used to count the number of nodes in the binary
tree
Procedure getcount(node)
if node=NULL then
Return 0;
else
return getcount(lchild(node))+1+getcount(rchild(node));
Trace the steps and understand the logic*/

#include <iostream>
#include "binsearchtree.h"

using namespace std;

int getCount(node* node)
{
	if (node == NULL)
	{
		return 0;
	}
	else
	{
		return getCount(node->lchild) + 1 + getCount(node->rchild);
	}
}

int main()
{
        BST tree(1);

        tree.ins_elt(-1);
        tree.ins_elt(3);
        tree.ins_elt(4);
        tree.ins_elt(5);
        tree.ins_elt(-1);

        cout << "Number of nodes in the tree: " << getCount(tree.root) << endl;

        return 0;
}
