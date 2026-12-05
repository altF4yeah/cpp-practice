// to reverse digits of a number

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, c=0;
    cout<<"Enter a number n: ";
    cin>>n;

    for (int i;n!=0;n=n/10)
    {
        i=n%10;
        c = c*10+i;
    }
    cout<<"Reversed number is: "<<c;
    return 0;
}