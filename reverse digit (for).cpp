// displaying the digits of a number in reverse using for loop

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cout<<"Enter a number n: ";
    cin>>n;
    
    cout<<"Reversed number is: ";
    for (int i;n!=0;n=n/10)
    {
        i=n%10;
        cout<<i;
    }

    return 0;
}