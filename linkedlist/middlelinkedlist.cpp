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

int main(){
    int arr[4] = {10,20,30,40};
    Node * head = nullptr;

    for (int i = 0; i < 3; i++)
    {
        if(head == nullptr){
            head = new Node(arr[i]);
        }
        else{
            Node * tail = head;
            while (tail -> next != nullptr)
            {
                tail = tail -> next;
            }
            Node * temp;
            temp = new Node(arr[i]);
            tail -> next = temp;
        }
    }
    //finding middle element
    // int i =0;
    // Node * temp = head;
    // while (temp != nullptr)
    // {
    //     i++;
    //     temp = temp -> next;
    // }
    // i = i/2;

    // temp = head;
    // while (i--)
    // {
    //     temp = temp -> next;
    // }
    
    // cout << temp -> data;
    // while(temp!= nullptr)
    // {
    //     cout << temp -> data << " ";
    //     temp = temp -> next;
    // }
    Node * slow = head;
    Node * fast = head;

    while (fast != nullptr && fast -> next != nullptr)
    {
        slow = slow -> next;
        fast = fast -> next -> next;
    }
     cout << slow -> data;
    
    return 0;
}