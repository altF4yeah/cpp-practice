// displaying the digits of a number in reverse using while loop

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, r;
    cout<<"Enter a number n: ";
    cin>>n;

    cout<<"Reversed number is: ";
    while(n>0)
    {
        r = n%10;
        cout<<r; 
        n = n / 10;
    }

    return 0;
}