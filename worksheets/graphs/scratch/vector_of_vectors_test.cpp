#include <iostream>
#include <vector>

using namespace std;

int main()
{
	vector < vector<int> > vect {{1}};

	for (vector<int> vec: vect)
	{
		for (int x: vec)
		{
			cout << x << " ";
		}
		cout << endl;
	}

	return 0;
}
