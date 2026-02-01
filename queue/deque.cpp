#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node * next, *prev;

    Node(int value){
        data = value;
        next = nullptr;
        prev = nullptr;
    }
};

class deque{
    public:
    Node * front, *rear;

    deque(){
        front = rear = nullptr;
    }
    
    void push_front(int x){
        if(front == nullptr){
            front = rear = new Node(x);
            return;
        }
        else{
            Node * temp = new Node(x);
            temp->next = front;
            front->prev = temp;
            front = temp;
            return;
        }   
    }
    void push_back(int x){
        if(front == nullptr){
            front = rear = new Node(x);
            return;
        }
        else{
            Node * temp = new Node(x);
            temp -> prev = rear;
            rear -> next = temp;
            rear = temp;
            return;
        }
    }
    void pop_front(){
        if(front == nullptr){
            return;
        }
        else{
            Node * temp = front;
            front = front -> next;
            delete temp;

            if(front){
                front -> prev = nullptr;
            }
            else{
                rear = nullptr;
            }
        }
    }
    void pop_back(){
        if(front == nullptr){
            return;
        }
        else{
            Node * temp = rear;
            rear = rear -> prev;
            delete temp;
            if(rear){
                rear -> next = nullptr;
            }
            else{
                front = nullptr;
            }
        }
    }
    int start(){
        if(front == nullptr){
            return -1;
        }
        else{
            return front -> data;
        }
    }
    int end(){
        if(front == nullptr){
            return -1;
        }
        else{
            return rear -> data;
        }
    }
};
