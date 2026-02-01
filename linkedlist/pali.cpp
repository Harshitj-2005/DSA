#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};

int main()
{
    int arr[5] = {10, 20, 20, 10, 10};
    Node *head = nullptr;

    for (int i = 0; i < 5; i++)
    {
        if (head == nullptr)
        {
            head = new Node(arr[i]);
        }
        else
        {
            Node *tail = head;
            while (tail->next != nullptr)
            {
                tail = tail->next;
            }
            Node *temp;
            temp = new Node(arr[i]);
            tail->next = temp;
        }
    }
    // check palindrome
    Node *temp = head;
    int count = 0;
    while (temp != nullptr)
    {
        count++;
        temp = temp->next;
    }
    int half = count / 2;

    if (count % 2 != 0)
    {
        half++;
    }

    Node *prev = nullptr, *curr = head;
    while (half--)
    {
        prev = curr;
        curr = curr->next;
    }
    prev->next = nullptr;

    Node *fut = nullptr;
    prev = nullptr;

    while (curr)
    {
        fut = curr->next;
        curr->next = prev;
        prev = curr;
        curr = fut;
    }
    Node *head1 = head, *head2 = prev;
    while (head1 && head2)
    {
        if (head1->data != head2->data)
        {
            cout << "not palindrome";
            return 0;
        }
        head1 = head1->next;
        head2 = head2->next;
    }
    cout << "palindrome";
    return 1;
}