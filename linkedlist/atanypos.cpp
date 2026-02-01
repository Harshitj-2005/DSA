#include <iostream>
#include<vector>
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
    int arr[5] = {10, 10, 20, 20, 30};
    Node *head = nullptr;
    Node *tail = nullptr;
    int x = 3;
    int value = 200;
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
    // if (x == 0)
    // {
    //     if (head == nullptr)
    //     {
    //         head = new Node(value);
    //     }
    //     else
    //     {
    //         Node *temp = new Node(value);
    //         temp->next = head;
    //         head->prev = temp;
    //         head = temp;
    //     }
    // }
    // else
    // {
    //     Node *curr = head;
    //     while (--x)
    //     {
    //         curr = curr->next;
    //     }
    //     if (curr->next == nullptr)
    //     {
    //         Node *temp = new Node(value);
    //         tail->next = temp;
    //         temp->prev = tail;
    //         tail = temp;
    //     }
    //     else{
    //         Node * neww = new Node(value);
    //         neww -> next = curr -> next;
    //         neww -> prev = curr;
    //         curr -> next = neww;
    //         neww -> next -> prev = neww;
    //     }
    // }

    // delte at any position
    // if(x == 0){
    //     Node * temp = head;
    //     head = head -> next;
    //     delete temp;
    //     if (head)
    //     {
    //         head -> prev = nullptr;
    //     }
    // }
    // else{
    //     Node * curr = head;
    //     while(x--){
    //         curr = curr -> next;
    //     }
    //     if(curr -> next == nullptr){
    //         curr -> prev -> next = nullptr;
    //         delete curr;
    //     }
    //     else{
    //         curr -> prev -> next = curr -> next;
    //         curr -> next -> prev = curr -> prev;
    //         delete curr;
    //     }
    // }

    // Node *curr = head->next;
    // Node *prev = head;
    // while (curr)
    // {
    //     if (curr && curr->data == prev->data)
    //     {
    //         prev->next = curr->next;
    //         delete curr;
    //         curr = prev -> next;
    //     }
    //     else{
    //         prev = curr;
    //         curr = curr->next;
    //     }
    // }

    vector<int>ans;
    ans.push_back(head -> data);
    Node * curr = head -> next;
    while(curr){
        if(ans[ans.size()-1] != curr -> data){
            ans.push_back(curr -> data);
        }
        curr = curr -> next;
    }
    int index = 0;
    curr = head;
    Node * prev = nullptr;
    while (index < ans.size())
    {
        curr -> data = ans[index++];
        prev = curr;
        curr = curr -> next;
    }
    prev -> next = nullptr; 
    

    Node *temp = head;
    while (temp != nullptr)
    {
        // cout << temp->prev << " ";
        cout << temp->data << " ";
        // cout << temp->next << " ";
        temp = temp->next;
    }
    return 0;
}