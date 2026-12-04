// factorial of a number n

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, fact=1;
    cout<<"Enter number n: "<<endl;
    cin>>n;
    
    for (int i=1;i<=n;i++)
        fact*=i;

    cout<<"Factorial of "<<n<<" is: "<<fact;
    return 0;
}