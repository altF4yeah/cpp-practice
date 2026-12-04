/*
Write a Program to offer discounts on total bill Amount

Program should take Total Amount as input and calculate discount

If bill amount < 100 no discount
If bill amount is >= 100 and less than 500 then 10% discount
If bill amount is >=500 then 20% discount
*/


#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int amt, d;

    cout<<"Enter Total Amout: ";
    cin>>d;

    if (amt<100)
    {
        d = 0;
    }
    else if (amt>=100 && amt<500)
    {
        d = 10;
    }
    else if (amt>=500)
    {
        d=20;
    }

    cout<<"Your total discount is: "<<d<<"%";

    return 0;
}