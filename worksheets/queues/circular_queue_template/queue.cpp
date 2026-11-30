#include "queue.h"

namespace custom {
    // Constructor
    template<typename T>
    queue<T>::queue(int size) {
        arr = new T[size];
        front = 0;
        rear = -1;
        capacity = size;
        count = 0;
    }

    // Destructor
    template<typename T>
    queue<T>::~queue() {
        delete[] arr;
    }

    // Add an item to the rear of the queue
    template<typename T>
    void queue<T>::enqueue(T item) {
        if (isFull()) {
            throw "Queue overflow error!";
        }
        rear = (rear + 1) % capacity;
        arr[rear] = item;
        count++;
    }

    // Remove an item from the front of the queue
    template<typename T>
    T queue<T>::dequeue() {
        if (isEmpty()) {
            throw "Queue underflow error!";
        }
        T item = arr[front];
        front = (front + 1) % capacity;
        count--;
        return item;
    }

    // Return the front item of the queue without removing it
    template<typename T>
    T queue<T>::peek() {
        if (isEmpty()) {
            throw "Queue is empty!";
        }
        return arr[front];
    }

    // Return the number of items in the queue
    template<typename T>
    int queue<T>::size() {
        return count;
    }

    // Check if the queue is empty
    template<typename T>
    bool queue<T>::isEmpty() {
        return (size() == 0);
    }

    // Check if the queue is full
    template<typename T>
    bool queue<T>::isFull() {
        return (size() == capacity);
    }
}

