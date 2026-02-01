#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node * left, * right;

    Node(int value){
        data = value;
        left = right = nullptr;
    }
};

void preorder(Node * root){
    if(root == nullptr){
        return;
    }

    cout << root -> data << " ";
    preorder(root -> left);
    preorder(root -> right);
};

void inorder(Node * root){
    if(root == nullptr){
        return;
    }

    preorder(root -> left);
    cout << root -> data << " ";
    preorder(root -> right);
};

void postorder(Node * root){
    if(root == nullptr){
        return;
    }

    preorder(root -> left);
    preorder(root -> right);
    cout << root -> data << " ";
}

Node * binarytree(){
    int x;
    cin >> x;

    if(x == -1){
        return nullptr;
    }
    Node * temp = new Node(x);
    cout<<"enter the value of left child of " << x << ":" <<" ";
    temp -> left = binarytree();
    cout<<"enter the value of right child of " << x << ":" <<" ";
    temp -> right = binarytree();

    return temp;
}

int main(){
    cout << "enter the value of root node : ";
    Node * root = binarytree();

    cout << "preorder : ";
    preorder(root);

    cout << "Inorder : ";
    inorder(root);

    cout << "postorder : ";
    postorder(root);



}