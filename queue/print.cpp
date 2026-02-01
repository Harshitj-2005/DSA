#include<iostream>
#include<queue>
using namespace std;

void display(queue<int>q){
    while(!q.empty()){
    cout << q.front() << " ";
    q.pop();
}
cout << endl;
}

int main(){
int arr[5] = {1,2,3,4,5};

queue<int>q;
int k = 3;
    for(int i = 0; i < k; i++)
    {
        q.push(arr[i]);
    }
    display(q);
    for (int i = k; i < 5; i++)
    {
        q.push(arr[i]);
        q.pop();
        display(q);
        
    }
    
    
}

