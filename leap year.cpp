/*
All years which are perfectly divisible by 4 are leap years except for
century years (years ending with 00) which is leap year only it is
perfectly divisible by 400.
For example: 2012, 2004, 1968 etc are leap year but, 1971, 2006
etc are not leap year. Similarly, 1200, 1600, 2000, 2400 are leap
years but, 1700, 1800, 1900 etc are not.

In this program below, user is asked to enter a year and this
program checks whether the year entered by user is leap year or
not.
*/

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int yr;
    cout<<"Enter the year you want to check: \n";
    cin>>yr;

    if (yr%400==0)
    {
        cout<<yr<<" is a leap year";
    }
    else if (yr%4==0 && yr%100!=0)
    {
        cout<<yr<<" is a leap year";
    }
    else
    {
        cout<<yr<<" is not a leap year";
    }

    return 0;
}