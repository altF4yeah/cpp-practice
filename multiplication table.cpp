// multiplication table for any number n

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cout<<"Enter a number n: ";
    cin>>n;
    cout<<endl;
    cout<<endl;

    for (int i=1;i<=10;i++)
    {
        cout<<n<<" x "<<i<<" = "<<n*i<<endl;
    }

    return 0;
}