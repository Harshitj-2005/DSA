#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node * next;
    Node(int value){
        data = value;
        next = nullptr;
    }
};

class stack{
    Node *top;
    int size;

    public:
    stack(){
        top = nullptr;
        size = 0;
    }

    void push(int value){
        Node * temp = new Node(value);
        if(temp == nullptr){
            cout << "overflow" << "\n";
            return;
        }
        temp -> next = top;
        top = temp;
        size++;
    }

    void pop(){
        if(top == nullptr){
            cout << "underflow" << "\n";
            return;
        }
        Node * temp = top;
        top = top -> next;
        delete temp;
        size--;
    }

    int peek(){
        if(top == nullptr){
            cout << "stack empty" << "\n";
            return -1;
        }
        return top -> data;
    }

    bool isempty(){
        return top == nullptr;
    }

    int getsize(){
        return size;
    }

};

int main(){
    stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    cout << "top element is " << s.peek() << "\n";
    cout << "stack size is " << s.getsize() << "\n";
    s.pop();
    cout << "top element is " << s.peek() << "\n";
    cout << "stack size is " << s.getsize() << "\n";
    return 0;
}