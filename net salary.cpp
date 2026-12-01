// Net salary

#include <iostream>
#include <cmath>
using namespace std;

typedef float umm;

int main() {
    umm salary, allowances, deductions, net;
    cout<<"Enter your Salary: ";
    cin>>salary;
    cout<<"Enter % of allowances: ";
    cin>>allowances;
    cout<<"Enter % of deductions: ";
    cin>>deductions;
    net = salary+(salary*allowances)/100-(salary*deductions)/100;
    cout<<"Your net salary is: "<<net;
    return 0;
}