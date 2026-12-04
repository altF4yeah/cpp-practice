// displaying n numbers using while loop

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, i;
    cout<<"Enter a number: ";
    cin>>n;

    i=1;
    while (i<=n)
    {
        cout<<i<<endl;
        i++;
    }

    return 0;
}