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

// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     int arr[7] = {1, 2, 3, 4, 5, 6, 7};
//     vector<int>a(7); // Initialize vector with size 7
//     vector<int>b(7); // Initialize vector with size 7
//     a[0] = arr[0];
//     for (int i = 1; i < 7; i++)
//     {
//         a[i] = arr[i] + a[i-1]; 
//     }
//     for (int i = 0; i < 7; i++)
//     {
//         cout << a[i] << " ";
//     }
//     cout << endl;
//     b[6] = arr[6];
//     for (int i = 5; i >=0; i--)
//     {
//         b[i] = b[i+1]+arr[i];
//     }
//     for (int i = 0; i < 7; i++)
//     {
//         cout << b[i] << " ";
//     }
//     return 0;
    
// 

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[8] = {3, 4, -2, 4, 8,20, -10, 27};

//     int maxSum = 0;
//     for (int i = 0; i < 8; i++)
//     {
//         maxSum += arr[i];
//     }
//     int prefix = 0, ans =0;
//     for (int i = 0; i < 7; i++)
//     {
//         prefix += arr[i];
//         ans = maxSum - prefix;
//         if (ans == prefix)
//         {
//             cout << "true";
//             return 0;
//         }
//     }
//     cout << "false";
//     return  0;
    
    
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[4] = {2,7,11,15}, x=9;
//     int n = 4;
//     int start = 0, end =n-1;

//     while (start < end)
//     {
//         if(arr[start]+arr[end]==x){
//             cout << start << end;
//             break;
//         }
//         else if(arr[start]+arr[end] > x){
//             end--;
//         }
//         else{
//             start++;
//         }
//     }
//     return 0;
    
    
// }

// #include <iostream>
// #include <vector>
// using namespace std;

// int main(){
//     int arr[6] = {2, -10, 6, 7, 11, -4};
//     int n = 6;
//     // int maximum = -20;
//     int k = 3;
//     int prefix = 0;
//     int start = 0, ansend = -1, ansstart = -1;
//     for (int i = 0; i < n; i++)
//     {
//         // if (prefix == 0)
//         // {
//         //    start = i;
//         // }
//         prefix += arr[i];

//         if (prefix == k)
//         {
//             ansstart = start, ansend = i;
//             break;
//         }

//         // if(prefix < 0){
//         //     prefix = 0;
//         // }


//     }
//     for(int i = ansstart; i <= ansend; i++){
//         cout << arr[i] << " ";
//     }
//     return 0;

    
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int arr[7] = {0,1,0,0,0,3,12};
//     int n = 7;
    
//     int index = 0;
//     for(int i = 0; i<n; i++){
//         if(arr[i] != 0){
//             arr[index] = arr[i];
//             index++;
//         }
//     }
//     for(int i = index; i<n; i++){
//         arr[index] = 0;
//         index++;
//     }
//     for (int index = 0; index < n; index++)
//     {
//         cout << arr[index] << " ";
//     }
    
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int arr[6] = {1,3,4,5,6,8};
//     int n = 6;
//     int x = 3;

//     for (int i = 0; i < n; i++)
//     {
//         for
//     }
    
// }

// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     int arr[6] = {1, 2, 3, 4, 5, 6};
//     int n = 6;
//     vector<int>suffix(n);
//     suffix[0] = arr[n-1];
//     for (int i = n-1; i >=0; i--)
//     {
//         if (i > i+1)
//         {
//             suffix[i] += arr[i];
//         }
//         else
//         {
//             suffix[i] = arr[i];
//         }    
//     }
//     for (int i = 0; i < n; i++)
//     {
//         cout << suffix[i] << " ";
//     }
    
    
//     return 0;
// }

#include<iostream>
using namespace std;

// int partition(int arr[], int i, int j){
//     int pivot = arr[j];
//         int pos = i;

//         for (int k = i; k <= j; k++)
//         {
//             if(arr[k] <= pivot ){
//                 swap(arr[k], arr[pos]);
//                 pos++;
//             }
//         }
//     return pos-1;
//     }
//     void quicksort(int arr[], int i, int j){
//         if (i>j){
//             return;
//         }
        
//         int pivot = partition(arr, i, j);

//         quicksort(arr, i, pivot-1);
//         quicksort(arr, pivot+1, j);

//     }
int main(){
    // int arr[5] = {2,3,4,5,6};
    // int x = 14;
    // int n = 5;

    // int sum = 0;
    // for(int i = 0; i<n; i++){
    //     sum += arr[i];
    // }
    // for(int i=0; i<n-2; i++){
    //     for(int j = i+1; j<n-1; j++){
    //         int start = j+1, end = n-1;
    //         int diff = x - (arr[i] + arr[j]);
    //         while (start <= end)
    //         {
    //             int mid = (start +end)/2;
    //         if(diff == arr[mid]){
    //             cout << arr[i] << arr[j] << arr[mid] << endl;
    //             return 0;
    //         }
    //         else if(diff < arr[mid]){
    //             end = mid - 1;
    //         }
    //         else{
    //             start = mid + 1;
    //         }
    //         }

    //     }
    // }
    
    // int arr[10] = {2,5,3,7,4,8,9,1,10,11};


    // quicksort(arr,0,9);

    // for (int i = 0; i < 10; i++)
    // {
    //     cout << arr[i];
    // }
    int n =28;
    int i =1;
    while (i*i <= n)
    {
        if (i*i == n)
        {
            cout << i;
            break;
        }
        i++;
        
    }
    
    

    
    return 0;
}