template <typename T> class queue
{
        private:
                T front, rear, n;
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


