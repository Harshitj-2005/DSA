#include<iostream>
using namespace std;

bool prime (int n){
    if(n<2){
        return 0;
    }
    for (int i = 1; i < n; i++)
    {
        if(n%i == 0){
            return 0;
        }
    }
    return 1;   
}
int factorial(int n){
    int fac = 1;
    for (int i = 1; i < n; i++)
    {
        fac *=i;
    }
    return fac;
    
}

int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;

    cout << prime(n) << endl;
    cout << factorial(n) << endl;

    return 0;
}