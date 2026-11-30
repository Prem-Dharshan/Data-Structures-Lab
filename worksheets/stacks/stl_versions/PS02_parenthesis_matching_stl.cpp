#include <iostream>
#include <stack>
#include <string>

using namespace std;

bool isBalanced(string expression) {
    stack<char> s;

    for (int i = 0; i < expression.length(); i++) {
        if (expression[i] == '(' || expression[i] == '[' || expression[i] == '{') {
            s.push(expression[i]);
            cout << "Pushed: " << expression[i] << endl;
        } else if (expression[i] == ')' || expression[i] == ']' || expression[i] == '}') {
            if (s.empty()) {
                cout << "Stack is empty\n";
                return false;
            }

            char top = s.top();
            s.pop();
            cout << "Popped: " << top << endl;

            if ((expression[i] == ')' && top != '(') || (expression[i] == ']' && top != '[') || (expression[i] == '}' && top != '{')) {
                return false;
            }
        }
    }

    return s.empty();
}

int main() {
    string expression = "([]{()[]})[{}]";
    if (isBalanced(expression)) {
        cout << "Expression is balanced" << endl;
    } else {
        cout << "Expression is not balanced" << endl;
    }

    stack<char> my_stack;
    my_stack.push('a');
    my_stack.push('b');
    my_stack.push('c');

    // Copy the stack
    stack<char> copy = my_stack;
    while (!copy.empty()) {
        cout << copy.top() << " ";
        copy.pop();
    }

    return 0;
}
