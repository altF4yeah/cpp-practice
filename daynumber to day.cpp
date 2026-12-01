//Converting Day number to Day

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int day;
    cout<<"Enter Day number: ";
    cin>>day;

    if (day==1)
        cout<<"sun";
    else if (day==2)
        cout<<"mon";
    else if (day==3)
        cout<<"tue";
    else if (day==4)
        cout<<"wed";
    else if (day==5)
        cout<<"thu";
    else if (day==6)
        cout<<"fri";
    else if (day==7)
        cout<<"sat";
    else
        cout<<"Invalid Day number";

    return 0;
}