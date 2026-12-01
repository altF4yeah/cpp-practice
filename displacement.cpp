// displacement s

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int u, v, a;
    float s;
    cout<<"Enter initial velocity ";
    cin>>u;
    cout<<"Enter final velocity ";
    cin>>v;
    cout<<"Enter Acceleration ";
    cin>>a;
    s = (v*v-u*u)/(2*a);
    cout<<"displacement is: "<<s;
    return 0;
}