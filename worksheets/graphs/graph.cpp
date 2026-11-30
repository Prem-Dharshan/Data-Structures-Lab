#include <iostream>
#include "graph.h"

using namespace std;

void display(Graph G)
{
	for (vector<int> vect: G.mat)
	{
        	cout << "\n Adjacency list of vertex " << v << "\n head ";
                for (auto int x : vect)
                {
                        cout << "-> " << x;
                }
                cout << endl;
         }

	return;
}

