#include<iostream>
using namespace std;

class base 
{
    public:

    virtual ~base() = default;

    virtual void fun()
    {
        cout<<"In base fun()"<<endl;
    }
};

class derived : public base
{
    public:

    void fun() override
    {
        cout<<"In derived fun()"<<endl;
    }

};

int main()
{
    cout<<"Function overriding occurs when a derived class provides"<<endl;
    cout<<"its own implementation of a function that is already declared in the base class."<<endl;
    cout<<"It is used to achieve Runtime Polymorphism (Dynamic Polymorphism) in C++ through virtual functions."<<endl;

    cout<<endl;

    base *ptr = new derived();
    ptr->fun();

    delete ptr;

    return 0;

}