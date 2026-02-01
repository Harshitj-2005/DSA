#include <iostream>
using namespace std;

class Node
{
public:
    Node *prev;
    int data;
    Node *next;

    Node(int value)
    {
        prev = nullptr;
        data = value;
        next = nullptr;
    }
};

int main()
{
    int arr[4] = {10, 20, 30, 40};
    Node *head = nullptr;

    for (int i = 0; i < 4; i++)
    {
        if (head == nullptr)
        {
            head = new Node(arr[i]);
        }
        else{
            Node * temp = new Node(arr[i]);
            temp -> next = head;
            head -> prev = temp;
            head  = temp;
        }
    }

    Node * temp = head;
    while (temp != nullptr)
    {   
        cout << temp -> prev << " ";
        cout << temp -> data << " ";
        cout << temp -> next << " ";
        temp = temp -> next;
    }
    return 0;
}