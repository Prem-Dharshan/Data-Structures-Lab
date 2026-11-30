/*Find the minimum element using stack, where stack is used to store elements
and in that process it determines the minimum.
Example :
Input Stack Aux stack min
Push(10) 10 10 10
Push(7) 10,7 10, 7 7
Push(8) 10,7,8 10,7 7
Push(3) 10,7,8,3 10,7,3 3
Pop() 10,7,8 10,7 7
Pop() 10, 7 10,7 7

Use two stacks, one to store element and other to determine the
minimum from stack.
*/
#include <iostream>
#include <stack>

using namespace std;

class MinStack {
private:
    stack<int> s; // main stack to store elements
    stack<int> minStack; // auxiliary stack to store minimum elements
public:
    void push(int x) {
        s.push(x);
        if (minStack.empty() || x <= minStack.top()) {
            minStack.push(x);
        }
    }

    void pop() {
        if (s.top() == minStack.top()) {
            minStack.pop();
        }
        s.pop();
    }

    int top() {
        return s.top();
    }

    int getMin() {
        return minStack.top();
    }
};

int main() {
    MinStack stack;
    stack.push(10);
    cout << "Current min: " << stack.getMin() << endl;
    stack.push(7);
    cout << "Current min: " << stack.getMin() << endl;
    stack.push(8);
    cout << "Current min: " << stack.getMin() << endl;
    stack.push(3);
    cout << "Current min: " << stack.getMin() << endl;
    stack.pop();
    cout << "Current min: " << stack.getMin() << endl;
    stack.pop();
    cout << "Current min: " << stack.getMin() << endl;

    return 0;
}

