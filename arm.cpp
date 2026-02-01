#include<iostream>
#include<cmath>
using namespace std;

int con (int n){
    int count = 0;
    while (n){
        count ++;
        n/=10;
    }
    return count;
}
int armstrong(int count, int n){
    int ans= 0, rem, num = n;
    while (n !=0)
    {
        rem = n % 10;
        n /= 10;
        ans += int(pow(rem, count));
    }
    if (ans == num)
    {
        return 1;
    }
    else
    {
        return 0;
    }
    
    
}

int main(){
    int n;
    cin >> n;
    cout << armstrong(con(n), n);
    
}