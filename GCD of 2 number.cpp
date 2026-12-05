// Greatest common divisor of 2 numbers

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a, b;
    cout<<"Enter first number: ";
    cin>>a;
    cout<<"Enter Second number: ";
    cin>>b;

    int m = a, n = b;

    for(;;)
    {
        if (a>b)
        {
            a-=b;
        }
        else if (a==b)
        {
            cout<<"GCD of "<<m<<" and "<<n<<" is: "<<b;
            break;
        }
        else
        {
            b-=a;
        }
    }

    return 0;
}