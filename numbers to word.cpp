//to print a given number n in digits

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, rev = 0;
    cout<<"Enter a number n: ";
    cin>>n;

    int m = n;

    for (int r;n!=0;n=n/10)
    {
        r=n%10;
        rev=rev*10+r;
    }

    cout<<m<<" in words is: "<<endl;

    for (int r;rev!=0;rev=rev/10)
    {
        r=rev%10;

        switch(r)
        {
            case 1:
                cout<<"One ";
                break;
            case 2:
                cout<<"Two ";
                break;
            case 3:
                cout<<"Three ";
                break;
            case 4:
                cout<<"Four ";
                break;
            case 5:
                cout<<"Five ";
                break;
            case 6:
                cout<<"Six ";
                break;
            case 7:
                cout<<"Seven ";
                break;
            case 8:
                cout<<"Eight ";
                break;
            case 9:
                cout<<"Nine ";
                break;
            case 0:
                cout<<"Zero ";
                break;
        }
    }

    return 0;
}