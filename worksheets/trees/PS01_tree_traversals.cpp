#include <iostream>
#include "binsearchtree.h"

using namespace std;

int main()
{
	BST tree(1);

	tree.ins_elt(-1);
	tree.ins_elt(3);
	tree.ins_elt(4);
	tree.ins_elt(5);
	tree.ins_elt(-1);

	cout << endl << "PRE ORDER TRAVERSAL: "; preorder(tree.root);
	cout << endl << "IN ORDER TRAVERSAL: "; inorder(tree.root);
	cout << endl << "POST ORDER TRAVERSAL: "; postorder(tree.root);
	cout << endl;

	return 0;
}
