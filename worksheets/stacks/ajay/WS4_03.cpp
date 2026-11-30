#include "charstack.h"
#include <iostream>

using namespace std;

bool isOperator(char);
int precedence(char);
void displayPostfix(char*, int);
bool associativityIsLeftToRight(char);

int main()
{
        int expLen;

//	Getting the infix expression
	cout << "Enter the length of the infix expression : ";
        cin >> expLen;

//	Adding '(' & ')' to the infix exp.
	char arr[expLen+3];
      	arr[0]='(';
        cout << "Enter the infix expression (without spaces) :";
        for(int i = 1; i < expLen + 1; i++){
                cin >> arr[i];
        }
        arr[expLen+1] = ')';
        arr[expLen+2] = '\0';

	cout << "The expression is ";

	for(int j = 0; j < expLen + 3; j++)
	{
		cout << arr[j];
        }

	expLen += 3;
        char p[expLen];
        int k=0;
        displayPostfix(arr,expLen);
}

bool isOperator(char c)
{
        if (c == '+' || c == '-' || c == '*' || c == '/' || c ==  '^')
	{
		return true;
	}
        else
	{
		return false;
	}
}

void displayPostfix(char *arr,int len)
{
	CharStack s;
        char p[len];
        int k=0;

        for (int i = 0; i < len; i++)
	{
                if (isalpha(arr[i]))
		{
                        p[k]=arr[i]; k++;
                }
                else if (arr[i] == ')')
		{
                        char top;
                        s.topElt(&top);

		        while (top != '(')
			{
                                char val;
                                s.pop(&val);
                                p[k]=val;
                                k++;
                                s.topElt(&top);
                        }
                        s.pop(&top);
                }
                else if (arr[i] == '(')
		{
                        s.push(arr[i]);
                }
                else if (isOperator(arr[i]))
		{
                        char x;
                        s.topElt(&x);
                        if (precedence(arr[i]) > precedence(x))
			{
				s.push(arr[i]);
                        }
			else
			{
                                while(precedence(x) >= precedence(arr[i]) && associativityIsLeftToRight(arr[i])){
                                        char popped;
                                        s.pop(&popped);
                                        p[k]=popped; k++;
                                        s.topElt(&x);
                                }
                                s.push(arr[i]);
                                while(precedence(x)  ==  precedence(arr[i]) && !associativityIsLeftToRight(x)){
                                        s.push(arr[i]);
                                        s.topElt(&x);
                                }
                        }
                }
        }
        cout << "Infix is: ";
        for (int l = 0; l < k; l++)
	{
                 cout << p[l];
        }
        cout << endl;

}

bool associativityIsLeftToRight(char x)
{
	return x!='^';
}

int precedence(char x)
{
        if (x == '^')
	{
		return 3;
	}
        else if (x == '/' || x == '*')
        {
		return 2;
        }
	else if (x == '+' || x == '-')
	{
		return 1;
	}
	else return 0;
}
