// sum of n natural numbers

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, sum=0;
    cout<<"Enter a number n: "<<endl;
    cin>>n;

    for (int i=1;i<=n;i++)
    {
        sum+=i;
    }

    cout<<"Sum of "<<n<<" natural numbers is: "<<sum;

    return 0;
}