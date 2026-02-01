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

Node* insert(int arr[], int index, int size){
    if (index  == size)
    {
        return NULL;
    }
    Node * temp = new Node(arr[index]);
    temp -> next = insert(arr, index + 1, size);
    return temp;
    
}

int main(){
//     Node * head = NULL;
//     int arr[5] = {10,20,30,40,50};
//     int n = 5;
//     for (int i = 0; i < 5; i++)
//     {
//     if (head == NULL)
//     {
//         head = new Node(arr[i]);
//     }
//     else
//     {
//         Node * temp;
//         temp = new Node(arr[i]);
//         temp -> next = head;
//         head = temp;
//     }
// }
//     Node * temp = head;
//     while (temp != NULL)
//     {
//         cout << temp -> data << " ";
//         temp = temp -> next;
//     }
// Node * head = NULL;
// Node * tail = head;
//     int arr[5] = {10,20,30,40,50};
//     int n = 5;
//     for (int i = 0; i < 5; i++)
//     {
//     if (head == NULL)
//     {
//         head = new Node(arr[i]);
//         head = tail;
//     }
//     else
//     {
        
//         // while (tail -> next != NULL)
//         // {
//         //     tail = tail -> next;
//         // }
//         // Node * temp;
//         // temp = new Node(arr[i]);
//         tail -> next = new Node(arr[i]);
//         tail = tail -> next;
//     }
// }
//     Node * temp = head;
//     while (temp != NULL)
//     {
//         cout << temp -> data << " ";
//         temp = temp -> next;
//     }

    Node * head = NULL;
    int arr[5] = {10,20,30,40,50};

    head = insert(arr, 0, 5);

    Node * temp = head;
    while (temp != NULL)
    {
        cout << temp -> data << " ";
        temp = temp -> next;
    }
    
    return 0;
}