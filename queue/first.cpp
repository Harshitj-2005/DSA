#include<iostream>
using namespace std;

class queue{
    public:
    int *arr;
    int size;
    int front, rear;

    queue(int n){
        arr = new int[n];
        size = n;
        front = rear = -1;
    }

    bool isempty(){
        return front == -1;
    }

    bool isfull(){
        return rear + 1 % size == front;
    }

    void push(int value){
        if(front == -1){
            front = rear = 0;
            arr[0] = value;
            cout << "Value pushed: " << value << endl;
        }
        else if(isfull()){
            cout << "overflow" << endl;
            return;
        }
        else{
            rear = (rear + 1) % size;
            arr[rear] = value;
             cout << "Value pushed: " << value << endl;
        }
    }

    void pop(){
        if(isempty()){
            cout << " underflow" << endl;
            return;
        }
        else if(front == rear){
            front = rear = -1;
            cout << "popped" << endl;
        }
        else{
            front = (front + 1) % size;
            cout << "popped" << endl;
        }
    }
};

int main(){
    int arr1[5] = {1,2,3,4,5};
    queue q(5);

    for (int i = 0; i < 5; i++)
    {
        q.push(arr1[i]);
    }
    cout << q.isempty() << endl;
    cout << q.isfull() << endl;
    q.pop();
     q.pop();
      q.pop();  
       q.push(6);
        q.push(7);
         q.push(8);
         q.push(9);
    cout << q.isempty() << endl;
    cout << q.isfull() << endl;


    // for (int i = 0; i < 5; i++)
    // {
    //     q.push(arr1[i]);
    // }
    return 0;
}