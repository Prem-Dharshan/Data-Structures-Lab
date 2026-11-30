#include <iostream>
#include "queue.h"

using namespace std;
//using namespace custom;

int main() {
    myQueue::Queue<int> q(5); // create a queue of integers with capacity 5

    int choice, item;

    do {
        // print menu
        cout << "\nQueue Operations:" << endl;
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Size" << endl;
        cout << "5. Is Empty?" << endl;
        cout << "6. Is Full?" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice (1-7): ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter item to enqueue: ";
                cin >> item;
                try {
                    q.enqueue(item);
                    cout << item << " enqueued to the queue." << endl;
                }
                catch (const char* msg) {
                    cout << msg << endl;
                }
                break;
            case 2:
                try {
                    item = q.dequeue();
                    cout << "Dequeued item: " << item << endl;
                }
                catch (const char* msg) {
                    cout << msg << endl;
                }
                break;
            case 3:
                try {
                    item = q.peek();
                    cout << "Front item: " << item << endl;
                }
                catch (const char* msg) {
                    cout << msg << endl;
                }
                break;
            case 4:
                cout << "Queue size: " << q.size() << endl;
                break;
            case 5:
                if (q.isEmpty()) {
                    cout << "Queue is empty." << endl;
                }
                else {
                    cout << "Queue is not empty." << endl;
                }
                break;
            case 6:
                if (q.isFull()) {
                    cout << "Queue is full." << endl;
                }
                else {
                    cout << "Queue is not full." << endl;
                }
                break;
            case 7:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    } while (choice != 7);

    return 0;
}

