#include <cstdlib>

typedef struct node
{
	int data;
	node *lchild;
	node *rchild;

}node;

typedef class BinSearchTree
{
	public:
		//DATA MEMEBERS
		node *root;
		node *ptr;
		int count;

		//FUNCTIONS FOR CREATION
		BinSearchTree(int elt);
		node* createNode();
		node* createNode(int);

		//FUNCTIONS FOR INSERTION
                void ins_elt(int);


}BST;

//DISPLAY FUNCTIONS
void preorder(node*);
void inorder(node*);
void postorder(node*);
void nonrecur_inorder(node*);

