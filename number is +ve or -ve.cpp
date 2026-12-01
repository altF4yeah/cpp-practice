// to check wether a number is +ve or negative

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int x;
    cout<<"Enter a number: ";
    cin>>x; 
    if (x>0)
    {
        cout<<"The number is positive";
    }
    else if (x==0)
    {
        cout<<"The number is neither positive or negative";
    }
    else
    {
        cout<<"The number is negative";
    }

    return 0;
}