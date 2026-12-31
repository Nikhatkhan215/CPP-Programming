#include<iostream>
#include<any>
using namespace std;

int main()
{
    any value  = 100;

    if(value.has_value())
    {
        cout<<value.type().name()<<endl;
    }

    return 0;
}