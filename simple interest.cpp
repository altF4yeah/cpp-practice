// simple interest

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int p, t, r, si;
    cout<<"principle amount = ";
    cin>>p;
    cout<<"time = ";
    cin>>t;
    cout<<"Rate of Interest = ";
    cin>>r;
    si = p*r*t/100.0;
    cout<<"Simple interest = "<<si;
    return 0;
}