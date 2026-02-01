#include <iostream>
using namespace std;
class Node
{
    public: 
    int data;
    Node *next;
    Node *prev;

    Node(int value)
    {
        data = value;
        next = nullptr;
        prev = nullptr;
    }
};

int main()
{
    Node *head = nullptr;
    int arr[5] = {2, 3, 4, 5, 6};
    for (int i = 0; i < 5; i++)
    {
        if (head == nullptr)
        {
            head = new Node(arr[i]);
        }
        else
        {
            Node *temp = new Node(arr[i]);
            temp->next = head;
            head->prev = temp;
            head = temp;
        }
    }
    Node *temp = head;
    while (temp != nullptr)
    {
        cout << temp->data << endl;
        temp = temp->next;
    }
    return 0;
}
