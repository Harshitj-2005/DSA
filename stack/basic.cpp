#include <iostream>
using namespace std;

class stack
{
    int *arr;
    int size;
    int top;

public:
    stack(int s)
    {
        size = s;
        top = -1;
        arr = new int[s];
    }
    void push(int value)
    {
        if (top == size - 1)
        {
            cout << "overflow" << " ";
            return;
        }
        else
        {
            top++;
            arr[top] = value;
            cout << "pushed" << arr[top] << "\n";
        }
    }

    void pop()
    {
        if (top == -1)
        {
            cout << "underflow" << " ";
            return;
        }
        else
        {
            cout << "pop" << arr[top] << "\n";
            top--;
        }
    }

    int peek()
    {
        if (top == -1)
        {
            cout << "stack empty" << "\n";
            return -1;
        }
        else
        {
            cout << "top element is " << arr[top] << "\n";
            return arr[top];
        }
    }

    bool isempty()
    {
        if (top == -1)
        {
            cout << "stack empty" << "\n";
            return true;
        }
        else
        {
            cout << "stack not empty" << "\n";
            return false;
        }
    }

    int issize()
    {
        if (top == -1)
        {
            cout << "stack empty" << " ";
            return 0;
        }
        else
        {   
            cout << "size of stack is " << top + 1 << "\n";
            return top + 1;
        }
    }
};

int main()
{
    stack s = 5;

    s.push(1);
    s.push(4);
    s.push(1);
    s.push(4);
    s.push(1);
    s.peek();
    s.push(4);
    s.pop();
    s.pop();
    s.isempty();
    s.issize();

    return 0;
}