//#include "queue.h"
#include <cstdlib>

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
                bool dequeue(T* elt);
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

template <typename T> enqueue(T elt)
{
	if rear
