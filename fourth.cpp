#include<iostream>
using namespace std;

int main(){
    for (int i = 4; i >=1; i--)
    {
        for (int j = 1; j <= i; j++)
        { 
            cout << "* ";
        }
        for (int l = 1; l <=2*(4-i); l++)
        {
            cout << "  ";
        }
        for (int m = 1; m <=i ; m++)
        {
            cout << "* ";
        }
        cout << endl;
        
        
        
    }
    for (int n = 1; n <= 4; n++)
        {
            for (int o = 1; o <= n; o++)
            {
                cout << "* ";
            }
            for (int p = 1; p <=2*(4-n); p++)
            {
                cout << "  ";
            }
            for (int q = 1; q <=n ; q++)
            {
                cout << "* ";
            }
            
            
            cout << endl;
            
        }
    
    
    return 0;
}