#include<iostream>
using namespace std;

class Base
{
    public:

    Base()
    {
        cout<<"In Base Constructor called virtual function"<<endl;
        fun();
    }

    ~Base()
    {
        cout<<"In Base Destructor"<<endl;
        fun();
    }
     virtual void fun()
     {
        cout<<"Base Virtual Function"<<endl;
     }
};

class derived : public Base
{
    public:

    derived()
    {
        cout<<"In Derived Constructor"<<endl;
        fun();
    }
    ~derived()
    {
        cout<<"In Derived Destructor"<<endl;
        fun();
    }

    void fun() override
    {
        cout<<"Derived Virtual Function"<<endl;
    }
};
int main()
{
    cout<<"Base object is being created. Therefore, the Base implementation of fun() is called."<<endl;
    cout<<endl;
    
    Base bobj;
    //derived dobj;

    return 0;
}