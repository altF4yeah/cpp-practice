/*
To check if a number is perfect or not
PERFECT NUMBER - sum of the factors of number is double the number
*/

#include<iostream>
using namespace std;

int main()
{
    int n, sum=0;
    cout<<"Enter a number n: "<<endl;
    cin>>n;

    for (int i=1;i<=n;i++)
    {
        if (n%i==0)
        {
            sum+=i;
        }
    }
    if (sum==2*n)
    {
        cout<<"perfect";
    }
    else
    {
        cout<<"not perfect";
    }
    return 0;
}