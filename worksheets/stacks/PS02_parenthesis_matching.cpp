/*2. Given a paragraph of text with brackets, check parenthesis matching using stacks.
Example : A[]=”([]{()[]})[{}]” . Display the stack after each operation*/

#include <iostream>
#include "stack.h"
#include <iomanip>
#include <stdlib.h>
#include <string.h>

using namespace std;
/*
void displayStack(Stack S)
{
	cout << endl << "Present Stack : Size = " << S.stack_size() << endl << endl;

	for (int i = S.stack_size(); i >= 0 ; i--)
	{
		int value;
		value = S.topelt();

		cout << "|" << setfill(' ') << setw(5) << (char)value << setw(5) << "|" << endl;
		cout << "|" << setfill('_') << setw(10) << "|" << endl;
	}

	cout << endl;

	return;
}
*/
int main()
{

	Stack obj;

	char arr[] = "([]{()[]})[{}][";
	int n = strlen(arr);
	int t;

	int temp;

	for (int i = 0; i < n; i++)
	{
		obj.topelt(&t);

		if (arr[i] == '{' || arr[i] == '(' || arr[i] == '[')
		{
			if (!obj.isFull())
			{
				temp = obj.push((int)arr[i]);
				//displayStack(obj);
				//cout << "After push: " << (char)obj.topelt() << endl;
			}
		}
		else if ((arr[i] == '}' && (char)t == '{') ||
			 (arr[i] == ')' && (char)t == '(') ||
			 (arr[i] == ']' && (char)t == '['))
		{
			int valaddr;
			temp = obj.pop(&valaddr);
			//displayStack(obj);
                        //cout << "After pop: " << (char)obj.topelt() << endl;
		}
		else
		{
			break;
		}
	}

	//cout << "Finally: " << (char)obj.topelt() << endl;

	if (obj.isEmpty())
	{
		cout << "Braces matched" << endl << endl;
	}
	else
	{
		cout << "Braces mismatched" << endl << endl;
	}

	return 0;
}

