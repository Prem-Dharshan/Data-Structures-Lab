#include "stack.h"
#include <iostream>

using namespace std;

int main()
{
    Stack obj;
    int value;
    int valaddr;
    cout << "p";
    int opt = 0;
    while (opt != 6)
    {
        cout << "Operations on Stack ADT" << endl;
        cout << "1. Push to Stack" << endl;
        cout << "2. Pop from Stack" << endl;
        cout << "3. Size of Stack" << endl;
        cout << "4. Top Element" << endl;
        cout << "5. Is Empty ?" << endl;
        cout << "6. Quit Program" << endl;
        cout << "Enter an option of the above operations: ";
        cin >> opt;

        switch (opt)
        {
            case 1:
                cout << "Enter a value to be pushed into the Stack: ";
                cin >> value;
                obj.push(value);
                cout << endl;
                break;

            case 2:
                obj.pop(&valaddr);
                cout << "The element popped is " << valaddr << endl;
                break;

            case 3:
                cout << "The size of the Stack is " << obj.stack_size() << endl;
                break;

            case 4:
                obj.topelt(&valaddr);
                cout << "The top element in the Stack is " << valaddr;
                break;

            case 5:
                if (obj.isEmpty())
                {
                    cout << "The Stack is Empty." << endl;
                }
                else
                {
                    cout << "The Stack isn't Empty." << endl;
                }
                break;

            case 6:
                cout << "Quitting Stack Operations..." << endl;
                cout << "Quitting the main program." << endl << endl;
                break;

            default: break;
        }
    }

    return 0;
}

