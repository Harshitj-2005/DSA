// #include<iostream>
// using namespace std;

// int main(){
//     int arr[5] = {2,5,3,9,4};
//     for (int i = 0; i < 4; i++)
//     {
//         int minIndex = i;
//         for (int j = i+1; j < 5; j++)
//         {
//             if (arr[j] > arr[minIndex])
//             {
//                 minIndex = j;
//             }

//         }
//         swap(arr[i], arr[minIndex]);

//     }
//     for (int i = 0; i < 5; i++)
//     {
//         cout << arr[i] << " ";
//     }

// return 0;
// }
// #include<iostream>
// using namespace std;

// int main(){
//     int arr[5] = {2,5,3,9,4};

//     for (int i = 0; i < 4; i++)
//     {
//         for (int j = 0; j < 4-i; j++)
//         {
//             if (arr[j] > arr[j+1])
//             {
//                 swap(arr[j], arr[j+1]);
//             }
//         }

//     }
//     for (int i = 0; i < 5; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     int n = 38;
//     while (n > 9)
//     {
//         int rem, ans = 0;
//         while (n != 0)
//         {
//             rem = n % 10;
//             n = n / 10;
//             ans = ans + rem;
//         }
//         n = ans;
//     }
//     cout << n << endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int i=0, target = 101;
//     while(i*i < target){
//         i++;
//     }
//     cout << i-1;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int n =16;
//     if (n <= 0)
//     {
//         cout << false;
//     }

//     while (n > 1)
//     {
//         if (n % 2!= 0)
//         {
//             cout << false << endl;
//             return 0;
//         }
//         n = n / 2;
//     }
//     cout << true << endl;

//     return 0;
// }
// #include <iostream>
// using namespace std;

// int main(){
//     int n = 2041;
//     int ans = 0, rem;
//     while(n != 0){
//         rem = n%10;
//         n/= 10;
//         ans = ans *10 +rem;
//     }
//     n = ans;

//     cout << n << endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 12021;
//     int og = n;
//     if (n<0){
//         cout << false << endl;
//     }
//     long long ans =0, rem;
//     while (n!=0)
//     {
//         rem = n % 10;
//         n = n / 10;
//         ans = ans * 10 + rem;
//     }
//     if (og == ans){
//         cout << true;
//     }
//     else{
//         cout << false;
//     }
//     return 0;

// }
// #include<iostream>
// using namespace std;

// int main(){
//     int arr[5] = {2,5,3,9,4};
//     for(int i=0; i<4; i++){
//         int minindex = i;
//         for (int j = i+1; j <5; j++)
//         {
//             if (arr[j] <arr[minindex])
//             {
//                 minindex = j;
//             }

//         }
//         swap(arr[i], arr[minindex]);
//     }
//     for (int i = 0; i < 5; i++)
//     {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }
// #include<iostream>
// using namespace std;

// int main(){
//     int arr[5] = {2,3,1,34,9};
//     for (int  i = 0; i < 5; i++)
//     {
//         bool swapped = 0;
//         for (int j = 0; j < 4-i; j++)
//         {
//             if(arr[j] > arr[j+1]){
//                 swap(arr[j], arr[j+1]);
//                 swapped = 1;
//             }
//         }
//         if (swapped == 0)
//         {
//             break;
//         }

//     }

//     for (int i = 0; i <5; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     return 0;

// }

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[5] = {2,6,3,7,4};
//     int n= 5;

//     for(int i =1; i < n; i++){
//         int temp = arr[i];
//         int j = i-1;

//         while (j>=0 && arr[j]> temp)
//         {
//             arr[j+1] = arr[j];
//             j--;
//         }
//         arr[j+1] = temp;

//     }

//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     return 0;

// }
// #include <iostream>
// using namespace std;

// int main(){
//     int arr[5] = {2,4,5,7,25};
//     int n = 5;
//     int start = 0, end = n-1;
//     int key = 7;

//     while (start <= end)
//     {
//         int mid = (start + end) / 2;

//         if (arr[mid] == key)
//         {
//             cout << mid;
//             break;
//         }
//         else if (arr[mid] > key)
//         {
//             end = mid - 1;
//         }
//         else
//         {
//             start = mid + 1;
//         }
//     }

//     return 0;

// }

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[5] = {2,4,5,7,25};
//     int n = 5;
//     int targrt = 26;
//     int start = 0, end = 4;
//     int result = n;

//     while (start <= end)
//     {
//         int mid = (start + end) / 2;
//         if (arr[mid] == targrt)
//         {
//             result = mid;
//             break;
//         }
//         else if(arr[mid]< targrt)
//         {
//             start = mid + 1;
//         }
//         else
//         {
//             result = mid;
//             end = mid - 1;
//         }

//     }
//     cout << result << endl;
//     return 0;

// }

// #include <iostream>
// using namespace std;

// int main() {
//     int arr[5] = {2,5,7,8,10};
//     int k = 4, ans = 0;;

//     for (int i = 1; i < 4; i++)
//     {
//         if (arr[i-1] != i)
//         {
//             int j = 1;
//             if (j <=k)
//             {
//                 ans++;
//                 j++;
//             }
//         }
//     }
//     cout << ans << endl;
//     return 0;

// }

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[7] = {4,5,0,1,2,3,4};
//     int start = 0, end = 6;
//     int target = 0;
//     int result = -1;

//     while (start <= end)
//     {
//         int mid = (start + end)/2;
//         if (arr[mid] == target)
//         {
//             result = mid;
//             break;
//         }
//         if (arr[mid]>= arr[0])
//         {
//             if (arr[start] >= target && arr[mid]< target)
//             {
//                 end = mid -1;
//             }
//             else{
//                 start = mid + 1;
//             }

//         }
//         else{
//             if (arr[mid-1] >= target && arr[end]<= target)
//             {
//                 start = mid + 1;
//             }
//             else{
//                 end = mid - 1;
//             }

//         }

//     }
//     cout << result << endl;
//     return 0;

// }
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int arr[6] = {3,2,2,4,1,4};
    int k = 3;
    int n = sizeof(arr) / sizeof(arr[0]);
    if (n < k)
    {
        return -1;
    }

    int start = 0, end = 0, ans;
    for (int i = 0; i < n; i++)
    {
        start = max(start, arr[i]);
        end += arr[i];
    }

    while (start <= end)
    {
        int mid = (start + end) / 2;
        int pages = 0, count = 1;
        for (int j = 0; j < n; j++)
        {
            pages = pages + arr[j];
            if (pages > mid)
            {
                count++;
                pages = arr[j];
            }
        }
        if (count <= k)
        {
            ans = mid;
            end = mid - 1;
        }
        else
        {
            start = mid + 1;
        }
    }
    cout << ans << endl;
    return 0;
}