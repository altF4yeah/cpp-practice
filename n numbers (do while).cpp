// displaying n numbers using do while loop

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, i=1;
    cout<<"Enter number: ";
    cin>>n;

    do
    {
        cout<<i<<endl;
        i++;
    }
    while(i<=n);

    return 0;
}