/*Write program to convert the given infix expression to postfix expression using
stack*/

#include <iostream>
#include <stack>
#include <string>

using namespace std;

int precedence(char c) {
    if (c == '+' || c == '-')
        return 1;
    else if (c == '*' || c == '/')
        return 2;
    else if (c == '^')
        return 3;
    else
        return 0;
}

string infixToPostfix(string expression) {
    stack<char> s;
    string postfix = "";
    for (int i = 0; i < expression.length(); i++) {
        if (isalnum(expression[i]))
            postfix += expression[i];
        else if (expression[i] == '(')
            s.push(expression[i]);
        else if (expression[i] == ')') {
            while (!s.empty() && s.top() != '(') {
                postfix += s.top();
                s.pop();
            }
            if (!s.empty() && s.top() == '(')
                s.pop();
        }
        else {
            while (!s.empty() && precedence(s.top()) >= precedence(expression[i])) {
                postfix += s.top();
                s.pop();
            }
            s.push(expression[i]);
        }
    }
    while (!s.empty()) {
        postfix += s.top();
        s.pop();
    }
    return postfix;
}

int main() {
    string infix = "a+b*c+(d*e+f)*g";
    string postfix = infixToPostfix(infix);
    cout << "Infix expression: " << infix << endl;
    cout << "Postfix expression: " << postfix << endl;
    return 0;
}

