class CharStack{
    private:
        int n;
        char *S;
        int top;
    public:
        CharStack();
        CharStack(int size);
//: Stack(int size,char type);
        ~CharStack();
        int isEmpty();
        int isFull();
        int push( char value );
        int pop( char *value );
// int pop( char *value);
        int topElt( char *value );
// int topElt(char *value);
        int stack_size();
        void display();
};
