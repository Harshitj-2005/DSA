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
    for (int i = 0; i < 5; i++)
    {
        if (head == nullptr)
        {
            head = new Node(arr[i]);
            tail = head;
        }
        else
        {
            Node * temp = new Node(arr[i]);
            tail -> next = temp;
            temp -> prev = tail;
            tail = temp;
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
