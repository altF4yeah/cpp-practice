// Area of Triangle

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float b, h, a;
    cout<<"Enter Base of the Triangle: ";
    cin>>b;
    cout<<"Enter Height of the Triangle: ";
    cin>>h;
    a = (b*h)/2;
    cout<<"Area of the Triangle is: "<<a;
    return 0;
}