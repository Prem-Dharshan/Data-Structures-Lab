#include "queue.h"
#include <cstdlib>
#include <iostream>

using namespace std;

template <typename T> class queue
{
        private:
                int front, rear, n;
                T* q;

        public:
                queue();
                queue(int size);
                bool enqueue(T elt);
                bool dequeue(T *elt);
                bool isFull();
                bool isEmpty();
                T displayRear();
                T displayFront();
                void display();
};

template <typename T> queue<T>::queue()
{
	q = (T*) calloc(10, sizeof(T));
	front = -1;
	rear = -1;
	n = 10;
}

template <typename T> queue<T>::queue(int size)
{
        q = (T*) calloc(size, sizeof(T));
        front = -1;
        rear = -1;
        n = size;
}

template <typename T> bool queue<T>::enqueue(T elt)
{
        if (rear == n)
	{
		return false;
	}
	else
	{
		rear += 1;
		q[rear] = elt;
		return true;
	}

	return false;
}

template <typename T> bool queue<T>::dequeue(T *elt)
{
	if (front == rear)
	{
		return false;
	}
	else
	{
		front += 1;
		elt = q[front];
		return true;
	}

	return false;
}

template <typename T> bool queue<T>::isFull()
{
	if (rear == n)
	{
		return true;
	}
	else
	{
		return false;
	}
}

template <typename T> bool queue<typename T>::isEmpty()
{
        if (front == rear)
        {
                return true;
        }
        else
        {
                return false;
        }
}

template <typename T> T queue<T>::displayRear()
{
	return q[rear];
}

template <typename T> T queue<T>::displayFront()
{
	return q[front];
}
