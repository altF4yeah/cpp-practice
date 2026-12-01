// checking division by 0

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int x, y, z;
    cout<<"Enter 2 numbers: ";
    cin>>x>>y;
    if (y==0)
    {
        cout<<"division by zero Error";
    }
    else
    {
        z = x/y;
        cout<<"division of x by y is "<<z;
    }

    return 0;
}