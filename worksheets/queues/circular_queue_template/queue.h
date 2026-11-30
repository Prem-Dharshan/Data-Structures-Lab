#ifndef QUEUE_H
#define QUEUE_H

namespace custom {
    template<typename T>
    class Queue {
        private:
            T* arr;
            int front;
            int rear;
            int capacity;
            int count;
        public:
            queue(int size);
            ~queue();
            void enqueue(T item);
            T dequeue();
            T peek();
            int size();
            bool isEmpty();
            bool isFull();
    };
}

#endif

