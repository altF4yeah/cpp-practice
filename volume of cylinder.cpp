// volume of cylinder

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float r, h, area;
    cout<<"r = ";
    cin>>r;
    cout<<"h = ";
    cin>>h;
    area = 22/7.0*r*r*h;
    cout<<"area = "<<area;
    return 0;
}