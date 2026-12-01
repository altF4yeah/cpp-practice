// distance between 2 points

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float x2, x1, y2, y1, dist;
    cout<<"Enter first point: "<<endl;
    cin>>x1>>y1;
    cout<<"Enter Second point: "<<endl;
    cin>>x2>>y2;
    dist=sqrt(pow(y2-y1,2)+pow(x2-x1,2));
    cout<<"Distance between these 2 points is "<<dist;
    return 0;
}