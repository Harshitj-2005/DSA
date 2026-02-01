#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node * next;

    Node(int value){
        data = value;
        next = NULL;
    }
};
Node* insert(int arr[], int index, int size, Node* prev){
    if (index  == size)
    {
        return prev;
    }
    Node * temp = new Node(arr[index]);
    temp -> next = prev;
    return insert(arr, index + 1, size, temp);
    // Node * temp = new Node(arr[index]);
    // temp -> next = insert(arr, index + 1, size);
    // return temp;
    
}
int main(){
    Node * head = NULL;
    int arr[5] = {10,20,30,40,50};
    int n = 5;
    head = insert(arr, 0, n, head);
    Node * temp = head;
    while (temp != NULL)
    {
        cout << temp -> data << " ";
        temp = temp -> next;
    }
}