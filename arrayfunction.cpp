#include<iostream>
using namespace std;    
void show(int arr[], int n){
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    
}

int main(){
    int arr[5] = {2,5,3,9,4};
    show(arr, 5);
    
    
    return 0;
}