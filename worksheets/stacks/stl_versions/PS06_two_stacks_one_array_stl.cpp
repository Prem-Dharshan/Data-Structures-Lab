/*Implement two stacks in a single memory allocation. One stack grows from the left and
another grows from the right. If anyone stack grows faster and reaches the other stack signal
it as “Overflow”.*/

#include <iostream>
using namespace std;

class TwoStacks {
    int* arr;    // array to store elements
    int size;    // total size of the array
    int top1, top2;    // top pointers for the two stacks

public:
    TwoStacks(int n) {   // constructor
        size = n;
        arr = new int[size];
        top1 = -1;  // initial top pointer for stack 1
        top2 = size;    // initial top pointer for stack 2
    }

    void push1(int x) {   // function to push element into stack 1
        if (top1 < top2 - 1) {  // check if there is space for element
            top1++;
            arr[top1] = x;
        }
        else {
            cout << "Stack Overflow" << endl;
        }
    }

    void push2(int x) {   // function to push element into stack 2
        if (top1 < top2 - 1) {  // check if there is space for element
            top2--;
            arr[top2] = x;
        }
        else {
            cout << "Stack Overflow" << endl;
        }
    }

    int pop1() {   // function to pop element from stack 1
        if (top1 >= 0) {  // check if stack is not empty
            int x = arr[top1];
            top1--;
            return x;
        }
        else {
            cout << "Stack Underflow" << endl;
            return -1;
        }
    }

    int pop2() {   // function to pop element from stack 2
        if (top2 < size) {  // check if stack is not empty
            int x = arr[top2];
            top2++;
            return x;
        }
        else {
            cout << "Stack Underflow" << endl;
            return -1;
        }
    }
};

int main() {
    TwoStacks ts(5);
    ts.push1(1);
    ts.push2(2);
    ts.push1(3);
    ts.push2(4);
    ts.push1(5);
    ts.push2(6);  // stack overflow
    cout << ts.pop1() << endl;  // 5
    cout << ts.pop2() << endl;  // 4
    cout << ts.pop1() << endl;  // 3
    cout << ts.pop2() << endl;  // 2
    cout << ts.pop1() << endl;  // 1
    cout << ts.pop2() << endl;  // stack underflow
    return 0;
}

