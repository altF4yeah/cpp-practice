// Maximum of 3 distinct numbers

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a, b, c;

    cout<<"Enter first number a: ";
    cin>>a;
    cout<<"Enter first number b: ";
    cin>>b;
    cout<<"Enter first number c: ";
    cin>>c;

    if (a>b && a>c)
    {
        cout<<"a is maximum";
    }
    else
    {
        if (b>c)
        {
            cout<<"b is maximum";
        }
        else
        {
            cout<<"c is maximum";
        }
    }

    return 0;
}