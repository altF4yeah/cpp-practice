// maximum of 2 number

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a, b;
    cout<<"Enter First Number: ";
    cin>>a;
    cout<<"Enter Second Number: ";
    cin>>b;

    if (a>b)
    {
        cout<<"max is: "<<a<<endl;
        cout<<"First number is greater than the second";
    }
    else
    {
        cout<<"max is: "<<b<<endl;
        cout<<"Second number is greater than the first";
    }

    return 0;
}