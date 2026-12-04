// switch calculator

#include <iostream>
#include <cmath>
using namespace std;

int main() {

    int option, a, b, c;

    cout<<"Menu";
    cout<<endl;
    cout<<"1.Addition ";
    cout<<"2.Subtraction ";
    cout<<"3.Multiplication ";
    cout<<"4.Division ";
    cout<<endl;
    cout<<"Choose Your option: ";
    cin>>option;

    cout<<"Enter 2 numbers: ";
    cin>>a>>b;

    switch(option)
    {
        case 1:
            c = a+b;
            cout<<c;
            break;

        case 2:
            c = a-b;
            cout<<c;
            break;

        case 3:
            c = a*b;
            cout<<c;
            break;

        case 4:
            c = a/b;
            cout<<c;
            break;
        
        default:
            cout<<"Invalid input";
    }
    return 0;
}