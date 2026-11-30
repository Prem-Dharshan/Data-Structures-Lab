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
		~Queue();
};
