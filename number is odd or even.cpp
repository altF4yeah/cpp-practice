// to check wether a number is odd or even

#include <iostream>
#include <cmath>
using namespace std;

int main() {

    int x;
    cout<<"Enter a number: ";
    cin>>x;
    
    if (x%2==0)
    {
        cout<<x<<" is even";
    }
    else
    {
        cout<<x<<" is odd";
    }

    return 0;
}