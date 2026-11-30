#include <iostream>
#include <cstdlib>
#include <iomanip>
#include "queue.h"

using namespace std;

/*
class Queue
{
        private:
                int *queue;
                int front, rear, n;

        public:
                Queue();
                Queue(int size);
                bool enqueue(int elt);
                bool dequeue(int *eltaddr);
                bool is_full();
                bool is_empty();
                int display_rear();
                int display_front();
                void display();
		int queue_size();
};
*/

Queue::Queue()
{
	n = 10;
	queue = new int[n];
	front = -1;
	rear = -1;
}

Queue::Queue(int size)
{
	n = size;
	queue = new int[n];
        front = -1;
        rear = -1;
}

bool Queue::is_full()
{
	if (rear == n)
		return true;
	else
		return false;
}

bool Queue::is_empty()
{
	if (front == rear)
		return true;
	else
		return false;
}

bool Queue::enqueue(int elt)
{
	if (is_full())
	{
		return false;
	}
	else
	{
		rear += 1;
		queue[rear] = elt;
		return true;
	}
}

bool Queue::dequeue(int *eltaddr)
{
	if (is_empty())
	{
		return false;
	}
	else
	{
		front += 1;
		*eltaddr = queue[front];
		return true;
	}
}

int Queue::display_front()
{
	return queue[front];
}

int Queue::display_rear()
{
	return queue[rear];
}

int Queue::queue_size()
{
	return front - rear;
}

void Queue::display()
{
	cout << setfill('-') << setw(5*n) << "\n";
	cout << setfill(' ') << setw(4);
	for (int i = front; i < n; i++)
	{
		if (i==0)
		{
			cout << queue[i] << setw(2);
			continue;
		}
		cout << "|" << setw(2) << queue[i] << setw(1) << ' ';
	}
	cout << '\n' << setfill('-') << setw(5*n) << ' ' << endl;

	return;
}

Queue::~Queue()
{
	// delete queue;
}
