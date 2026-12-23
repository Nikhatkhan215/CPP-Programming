#include<iostream>
using namespace std;

int main()
{
    int i = 10;
    int &r = i;
    int *p = &i;

    cout<<"i = "<<i<<" "<<"&i = "<<&i<<endl;
    cout<<"r = "<<r<<" "<<"&r = "<<&r<<endl;
    cout<<"*p = "<<*p<<" "<<"p = "<<p<<endl;

    int val = 100;
    r = val;

    cout<<"int val = 100;"<<endl;
    cout<<"r = val"<<endl;
    cout<<"i = "<<i<<" "<<"&i = "<<&i<<endl;
    cout<<"r = "<<r<<" "<<"&r = "<<&r<<endl;

    return 0;
}