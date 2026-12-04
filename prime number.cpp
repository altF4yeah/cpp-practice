// to check if a number is prime or not

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, x=0;
    cout<<"Enter Your number: ";
    cin>>n;

    for (int i=2;i<n;i++)
    {
        if (n%i==0)
            x += 1;
    }       

    if (x==0)
        cout<<"prime number";
    else
        cout<<"Not a prime number";

    return 0;
}