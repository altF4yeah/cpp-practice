// to check wether a given hr is a working hour or a leisure hr
// 9-18 is working hr

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cout<<"Enter Hour ";
    cin>>n;
    if (n>=9 && n<=18)
    {
        cout<<n<<" is a working hour";
    }
    else if (n<0 || n>24)
    {
        cout<<n<<" is an invalid hour";
    }
    else
    {
        cout<<n<<" is a leisure hour";
    }

    return 0;
}