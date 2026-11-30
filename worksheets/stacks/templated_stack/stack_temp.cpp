#include "stack.h"

namespace MyStack {
    template<typename T>
    Stack<T>::Stack() {
        n = 10;
        top = -1;
        s = new T[n];
    }

    template<typename T>
    bool Stack<T>::isEmpty() {
        return (top == -1);
    }

    template<typename T>
    bool Stack<T>::isFull() {
        return (top == n - 1);
    }

    template<typename T>
    bool Stack<T>::push(T value) {
        if (isFull()) {
            return false;
        } else {
            top++;
            s[top] = value;
            return true;
        }
    }

    template<typename T>
    bool Stack<T>::pop(T* value) {
        if (isEmpty()) {
            return false;
        } else {
            *value = s[top];
            top--;
            return true;
        }
    }

    template<typename T>
    T Stack<T>::topelt() {
        return s[top];
    }

    template<typename T>
    int Stack<T>::stack_size() {
        return top + 1;
    }

    template<typename T>
    int Stack<T>::tosptr() {
        return top;
    }

    template<typename T>
    Stack<T>::~Stack() {
        delete[] s;
    }
}


