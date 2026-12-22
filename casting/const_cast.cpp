#include<iostream>
#include<string>

using namespace std;

int main()
{
    //Modifies const qualification Used to add or remove const or volatile qualification.

    const int i = 10;
    const int *ptr = &i;

    cout<<"*ptr : "<<*ptr<<endl;
    int* ptr2 = const_cast<int*>(ptr);
    cout<<"*ptr2 : "<<*ptr2<<endl;
    *ptr2 = 20;                         //you should not modify this undefine behaviour
    cout<<"After modification *ptr2 : "<<*ptr2<<endl;

    cout<<"------------------------------------------"<<endl;
    cout<<"i : "<<i<<endl;
    cout<<"*ptr :"<<*ptr<<endl;
    cout<<"*ptr2 :"<<*ptr2<<endl;
    cout<<"------------------------------------------"<<endl;

    int j = 50;
    const int *ptr3 = &j;

    cout<<"*ptr3 : "<<*ptr3<<endl;
    int* ptr4 = const_cast<int*>(ptr3);
    cout<<"*ptr4 : "<<*ptr4<<endl;
    *ptr4 = 100;                         //you should not modify this undefine behaviour
    cout<<"After modification *ptr4 : "<<*ptr4<<endl;


    return 0;
}