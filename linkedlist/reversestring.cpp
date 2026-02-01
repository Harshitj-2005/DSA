#include<iostream>
#include<vector>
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

Node * reverse(Node * curr, Node * prev){
    if(curr == nullptr){
        return prev;
    }
    Node * fut = curr -> next;
    curr -> next = prev;
    return reverse(fut, curr);
}


int main(){
    int arr[5] = {10,20,30,40,50};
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
    //first method

    // Node * temp = head;
    // vector <int>ans;
    // while (temp != nullptr)
    // {
    //     ans.push_back(temp -> data);
    //     temp = temp -> next;
    // }
    // int i = ans.size()-1;
    // temp = head;

    // while (temp !=nullptr)
    // {
    //     temp -> data = ans[i];
    //     i--;
    //     temp = temp -> next;
    // }
    
    //second method
    // Node * curr = head, *prev = nullptr, * fut = nullptr;
    // while (curr)
    // {
    //     fut = curr -> next;
    //     curr -> next = prev;
    //     prev = curr;
    //     curr = fut;
    // }
    
    // head = prev;

    //third method
    head = reverse(head, nullptr);

    Node * temp = head;
    while (temp!= nullptr)
    {
        cout << temp -> data << " ";
        temp = temp -> next;
    }
    return 0;
}