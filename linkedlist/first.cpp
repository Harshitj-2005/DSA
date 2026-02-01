// #include<iostream>
// using namespace std;

// class NODE{
//     public:
//     int data;
//     NODE * next;

//     NODE(int value){
//         data = value;
//         next = nullptr;
//     }
// };

// int main(){
// NODE * head = nullptr;
// int arr[5] = {10,20,30,40,50};
// for (int i = 0; i < 5; i++)
// {
//     if(head == nullptr){
//     head = new NODE(arr[i]);
//     }
//     else{
//         NODE * temp;
//         temp = new NODE(arr[i]);
//         temp -> next = head;
//         head = temp;
//     }
// }

// NODE * temp = head;
// while (temp != nullptr)
// {
//     cout << temp -> data << " ";
//     temp = temp -> next;
// }


// return 0;
// }

// #include<iostream>
// using namespace std;

// class Node{
//     public:
//     int data;
//     Node * next;

//     Node(int value){
//         data = value;
//         next = nullptr;
//     }
// };

// int main(){
//     int arr[5] = {10,20,30,40,50};
//     Node * head = nullptr;

//     for (int i = 0; i < 5; i++)
//     {
//         if(head == nullptr){
//             head = new Node(arr[i]);
//         }
//         else{
//             Node * tail = head;
//             while (tail -> next != nullptr)
//             {
//                 tail = tail -> next;
//             }
//             Node * temp;
//             temp = new Node(arr[i]);
//             tail -> next = temp;
//         }
//     }

//     Node * temp = head;
//     while (temp!= nullptr)
//     {
//         cout << temp -> data << " ";
//         temp = temp -> next;
//     }
    
//     return 0;
// }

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
    int arr[5] = {10,20,30,40,50};
    int x = 2;
    int deletePos = 3;
    int value = 99;
    Node * head = nullptr;
    for (int i = 0; i < 5; i++)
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
    // insert at position x
    Node * temp = head;
    x--;
    while (x--)
    {
        temp = temp -> next;
    }
    Node * temp2 = new Node(value);
    temp2 -> next = temp -> next;
    temp -> next = temp2;

    //delete node
    if(head != nullptr)
    {
        // delete first node
        Node * todelete = head;
        head = head -> next;
        delete todelete;
        // delete last node
        if(head -> next == nullptr){
            Node * temp = head;
            delete temp;
            head == nullptr;
        }
        else{
            Node * temp = head;
            Node * prev = nullptr;

            while (temp -> next != nullptr)
            {
                prev = temp;
                temp = temp -> next;
            }
            prev -> next = nullptr;
            delete temp;
            
        }
        // delete at position
        if(deletePos == 1){
            Node * temp = head;
            head = head -> next;
            delete temp;
        }
        else{
            Node * prev = nullptr;
            Node * temp1 = head;
            deletePos--;
            while (deletePos--)
            {
                prev = temp;
                temp1 = temp -> next;
            }
            prev -> next = temp1 -> next;
            delete temp1;
            
        }
    }
    //print linked list
    temp = head;
    while (temp!= nullptr){
        cout << temp -> data << " ";
        temp = temp -> next;
    }
    
    
    return 0;
}