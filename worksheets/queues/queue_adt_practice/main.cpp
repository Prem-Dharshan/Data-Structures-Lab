#include <iostream>
#include "queue.h"

using namespace std;

int main()
{
	Queue q;
	int elt;

	q.enqueue(10);
	q.display();

	q.dequeue(&elt);
	q.display();

        q.enqueue(20);
        q.display();

	q.enqueue(30);
        q.display();

        q.dequeue(&elt);
        q.display();

	return 0;
}
