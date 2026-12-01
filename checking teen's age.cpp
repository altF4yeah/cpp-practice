// to check wether an age is considered as a teenager's age or not

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int age;
    cout<<"Enter Your age: ";
    cin>>age;
    if (age>=13 && age<=19)
    {
        cout<<"You are a Teenager";
    }
    else
    {
        cout<<"You are not a Teenager";
    }

    return 0;
}