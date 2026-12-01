// sum of first n natural numbers

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, sum;
    cout<<"Enter the value of n for sum of n natural numbers ";
    cin>>n;
    sum = (n*(n+1))/2;
    cout<<"The sum of natural numbers till "<<n<<" is "<<sum;
    return 0;
}