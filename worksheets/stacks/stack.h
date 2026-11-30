class Stack
{
        private:

                int n;
                int top;
                int s[20];

	public:

		Stack();
		int isEmpty();
		int isFull();
		int push(int value);
		int pop(int *value);
		void topelt(int *val);
		int stack_size();
		int tosptr();
		~Stack();
};
