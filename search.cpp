#include<iostream>
using namespace std;

int main(){
    int arr[5] = {6,3,2,35,6};
    int target;
    cin >> target;

    for (int i = 0; i < 5; i++)
    {
        if (arr[i] == target)
        {
            cout << i;
            break;
        }
    }
    
    return 0;
    
}