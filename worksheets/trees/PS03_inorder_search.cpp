/*3. Search for a particular value in a binary tree //Use inorder traversal*/

#include <iostream>
#include <cstdlib>
#include "binsearchtree.h"

using namespace std;

int inorder_search(node* nd, int elt)
{
	static int count = 0;
        if (nd)
        {
                inorder_search(nd->lchild, elt);
                count++;
		if (nd->data == elt)
		{
			return count;
		}
                inorder_search(nd->rchild, elt);
        }

	return count;
}

int main()
{
        BST tree(1);

        tree.ins_elt(-1);
        tree.ins_elt(3);
        tree.ins_elt(2);
        tree.ins_elt(5);
        tree.ins_elt(0);

	cout << "The INORDER TRAVERSAL of the tree is "; inorder(tree.root); cout << endl;
	cout << "The position of the leaf " << 5 << " is " << "at " << inorder_search(tree.root, 5) << endl;

        return 0;
}
