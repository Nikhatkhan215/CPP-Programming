#include<iostream>
using namespace std;

class demo
{
    int i;
    public:
    demo()
    {
        cout<<"default constructor"<<endl;
    }
    explicit demo(int i):i(i)
    {
        cout<<"parameterized constructor"<<endl;
    }
};

void fun(demo obj)
{
    cout<<"In fun"<<endl;
}

int main()
{
    //if we remove the explicit keyword then it is a allow implicit conversion
    demo obj(10);       //normal call
    //demo obj2 = 10;     //implicit call

    fun(obj);
    //fun(30);        //implicit 
    return 0;
}