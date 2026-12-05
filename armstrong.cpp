// to check wether a number is armstrong or not

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, sum = 0;

    cout<<"Enter a number n: ";
    cin>>n;

    int m=n;

    for (int i;n!=0;)
    {
        i=n%10;
        sum+=i*i*i;
        n=n/10;
    }

    if (sum==m)
        cout<<m<<" is an armstrong number";
    else
        cout<<m<<" is NOT an armstrong number";

    return 0;
}