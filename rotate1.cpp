#include<iostream>
using namespace std;

int main(){
    int arr[5] = {2,5,3,9,4};
    int temp[5];
    temp[0] = arr[4];
    for (int i = 0; i < 4; i++)
    {
        temp[i+1]= arr[i];
    }
    

    for (int i = 0; i < 5; i++)
    {
        cout << temp[i];
    }
    // int arr[5] = {2,3,4,5,6};
    // int temp = arr[4];
    

    // for (int i = 3; i >= 0; i--)
    // {
    //     arr[i+1] = arr[i];
    // }
    // arr[0] = temp;
    
    // for (int i = 0; i < 5; i++)
    // {
    //     cout << arr[i];
    // }

    
    
    return 0;
}