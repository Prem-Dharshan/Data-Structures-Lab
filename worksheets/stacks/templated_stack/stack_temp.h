#ifndef STACK_H
#define STACK_H

namespace MyStack {
    template<typename T>
    class Stack {
        private:
            int n;
            int top;
            T* s;
        public:
            Stack();
            bool isEmpty();
            bool isFull();
            bool push(T value);
            bool pop(T* value);
            T topelt();
            int stack_size();
            int tosptr();
            ~Stack();
    };
}

#endif

