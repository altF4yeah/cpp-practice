// to check if a number is a palindrome or not

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, rev=0;
    cout<<"Enter a number n: ";
    cin>>n;

    int m = n;

    for (int i;n!=0;n=n/10)
    {
        i=n%10;
        rev = rev*10+i;
    }

    if (rev==m)
        cout<<m<<" is a palindrome";
    else
        cout<<m<<" is a NOT a palindrome";
        
    return 0;
}