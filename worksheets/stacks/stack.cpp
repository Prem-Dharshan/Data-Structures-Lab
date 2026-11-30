#include "stack.h"
#include <cstdlib>
#include <cstdio>

Stack::Stack()
{
    n = 10;
    top = -1;
//    s = (int*)malloc(10*sizeof(int));

}

int Stack::isFull()
{
    if (top == n)
    {
        return 1;
    }
    else
    {
        return 0;
    }

    return 0; // Some unknown error
}

int Stack::isEmpty()
{
    if (top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }

    return 0; // some unknown error
}

int Stack::tosptr()
{
    return top;
}

int Stack::push(int value)
{
    if (isFull())
    {
        return 0;
    }
    else
    {
	top++;
        s[top] = value;
        return 1;
    }
    return 0;
}

int Stack::pop(int *value)
{
    if (isEmpty())
    {
        return 0;
    }
    else
    {
        *value = s[top];
        top -= 1;
        return 1;
    }

    return 0; // Some unknown error
}

void Stack::topelt(int *val)
{
	*val = s[top];
}

int Stack::stack_size()
{
    return top + 1;
}

Stack::~Stack()
{
}
