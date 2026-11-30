#include <vector>

using namespace std;

class Graph
{
	public:
		vector<vector<int>> mat;

		Graph(){}

		void addEdge(int u, int v)
		{
    			mat[u].push_back(v);
    			mat[v].push_back(u);
		}

		friend void display(Graph);

};























/*
typedef struct node
{
	int data;
	node* parent;
	node* child;
	int dist;
	char colour;
}node;

class Graph
{
	public:
		node* vertex;
		node* ptr;

		Graph(int elt)
		{
			vertex->data = elt;
			vertex->parent = NULL;
			vertex->child = NULL;
			vertex->dist = 0;
			char

*/
