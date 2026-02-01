// #include <iostream>
// using namespace std;
// class Node
// {
//     public:
//     int data;
//     Node *next;
//     Node *prev;

//     Node(int value)
//     {
//         data = value;
//         next = nullptr;
//         prev = nullptr;
//     }
// };

// int main()
// {
//     Node *head = nullptr;
//     int arr[5] = {2, 3, 4, 5, 6};
//     for (int i = 0; i < 5; i++)
//     {
//         if (head == nullptr)
//         {
//             head = new Node(arr[i]);
//         }
//         else
//         {
//             Node * tail = head;
//             while (tail -> next != nullptr)
//             {
//                 tail = tail -> next;
//             }
//             Node * temp = new Node(arr[i]);
//             tail -> next = temp;
//             temp -> prev = tail;
//         }
//     }
//     Node *temp = head;
//     while (temp != nullptr)
//     {
//         cout << temp->data << endl;
//         temp = temp->next;
//     }
//     return 0;
// }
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
    Node *tail = nullptr;
    int arr[5] = {2, 3, 4, 5, 6};
    int x = 3;
    for (int i = 0; i < 5; i++)
    {
        if (head == nullptr)
        {
            head = new Node(arr[i]);
            tail = head;
        }
        else
        {
            Node *temp = new Node(arr[i]);
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }
    }
    if (x == 0)
    {
        if (head == nullptr)
        {
            head = new Node(177);
        }
        
        else
        {
            Node *temp = new Node(177);
            temp->next = head;
            head->prev = temp;
            head = temp;
        }
    }
    else
    {
        Node *curr = head;
        while (--x)
        {
            curr = curr->next;
        }
        if (curr->next == nullptr)
        {
            Node *temp = new Node(19);
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }
        else{
        Node *neww = new Node(19);
        neww->next = curr->next;
        neww->prev = curr;
        curr->next = neww;
        neww->next->prev = neww;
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
