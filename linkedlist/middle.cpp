#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

int main(){
    Node* head = nullptr;
    int arr[] = {1, 2, 3, 4, 5};

    for (int i = 0; i < 5; i++)
    {
        if (head == nullptr)
        {
            head = new Node(arr[i]);
        }
        else
        {
            Node* temp;
            temp = new Node(arr[i]);
            temp->next = head;
            head = temp;

        }
        
    }

    int x = 3;
    int value = 20;

    Node * temp = head;
    x--;
    while(x--){
        temp = temp->next;
    }
    Node * temp1 = new Node(value);
    temp1 -> next = temp -> next;
    temp -> next = temp1;

    temp = head;

    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;

    return 0;
    
    
}