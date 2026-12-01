// absolute grade calculator

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float marks;
    cout<<"Enter Your marks: ";
    cin>>marks;
    cout<<endl;

    if (marks>=90 and marks<=100)
        cout<<"grade=S";
    else if (marks>=80 && marks<90)
        cout<<"grade=A";
    else if (marks>=70 && marks<80)
        cout<<"grade=B";
    else if (marks>=60 && marks<70)
        cout<<"grade=C";
    else if (marks>=50 && marks<60)
        cout<<"grade=D";
    else if (marks>=40 && marks<50)
        cout<<"grade=E";
    else if (marks>=0 && marks<40)
        cout<<"Failed";
    else
        cout<<"Invalid Marks";

    return 0;
}