#include<iostream>
using namespace std;

class base
{
    int x;
    public:

    base(){}

    base(int x):x(x){}

    friend void fun(base &obj);
};

void fun(base &obj)
{
    cout<<"Accessing base class private datamember x through frnd function :"<<obj.x<<endl;
}
int main()
{
    base obj(10);
    fun(obj);
    return 0;
}