// to find nature of roots of a Quadratic Equation

#include <iostream>
#include <cmath>
using namespace std;

typedef float coeff;
typedef float roots;

int main() {
    int D;
    coeff a, b, c;
    roots r1, r2;

    cout<<"Enter coeffecient of x^2: ";
    cin>>a;
    cout<<"Enter coeffecient of x: ";
    cin>>b;
    cout<<"Enter value of constant: ";
    cin>>c;

    D = b*b-4*a*c;

    r1 = (-b+sqrt(D))/(2*a);
    r2 = (-b-sqrt(D))/(2*a);

    if (D>0)
    {
        cout<<"roots are real and unequal";
    }
    else if (D=0)
    {
        cout<<"Roots are real and equal";
    }
    else
    {
        cout<<"Roots are imaginary";
    }

    cout<<endl<<"R1 = "<<r1;
    cout<<endl<<"R2 = "<<r2;
    
    return 0;
}