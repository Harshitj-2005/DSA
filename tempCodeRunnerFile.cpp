// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;

// int main(){
//     vector<int> arr = {1, 2, 3, 4, 5,6};
//     arr.erase(arr.begin() + 2); // Erase the element at index 2 (which is 3)
//     for (int i = 0; i <arr.size(); i++)
//     {
//         cout << arr[i] << " ";
//     }
//     int max = max_element(arr.begin(),arr.end());
//     cout << arr.size() << endl; // Output the size of the vector
//     cout << arr.capacity() << endl; // Output the capacity of the vector
//     cout << lower_bound(arr.begin(), arr.end(), 4) - arr.begin() << endl; // Find the index of the first element not less than 4
//     return 0;
// }

#include<iostream>
#include<vector>
using namespace std;

int main(){
    int arr[7] = {1, 2, 3, 4, 5, 6, 7};
    vector<int>a;
    vector<int>b;
    a.push_back(arr[0]);
    for (int i = 1; i < 7; i++)
    {
        a[i] = arr[i] + a[i-1]; 
    }
    for (int i = 0; i < 7; i++)
    {
        cout << a[i] << " ";
    }
    
    b.push_back(arr[6]);
    for (int i = 6; i >=0; i++)
    {
        b[i] = b[i-1]+arr[i];
    }
    for (int i = 0; i < 7; i++)
    {
        cout << a[i] << " ";
    }
    return 0;
    
}