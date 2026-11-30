#include <iostream>
#include "stack.h"

using namespace std;

int main()
{
        int num;

	cout << "Enter the number of elements :";
        cin >> num;

	Stack s1(num),s2(num);
        int min;
        for (int i = 0; i < num; i++)
	{
                int elt;

	        cout << "Enter the element :";
                cin >> elt;

                s1.push(elt);
                if (i == 0)
		{
			min = elt;
			s2.push(elt);
		}

                int t1,t2;
                s1.topElt(&t1);
                s2.topElt(&t2);

		if (t2<t1)
		{
			min = t2;
		}
                else
		{
                        s2.push(t1);
                }

        }

        int ans;
        s2.topElt(&ans);
        cout << "Min : " << ans << endl;
}
