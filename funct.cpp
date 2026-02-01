#include<iostream>
using namespace std;

char alpha(char n){
    if (n >= 'a' && n <='z'){
    return n - 32; 
    }
    
    
}

int main(){
    char n;
    cout << "Enter a lowercase letter: ";
    cin >> n;

    cout << "Uppercase letter: " << alpha(n) << endl;

    return 0;
}