#include<iostream>
using namespace std;

class base
{
    public:
    base()
    {
        cout<<"base constructor"<<endl;

        fun();  //derived part of the object has not been constructed yet 
                //therefore virtual function dispatch resolved to the base-class implementation
    }
    virtual void fun()
    {
        cout<<"In base fun function"<<endl;
    }

};

class derived : public base
{
    public:
    derived()
    {
        cout<<"derived constructor"<<endl;

    }
    void fun() override
    {
        cout<<"In derived fun function"<<endl;
    }

};

int main()
{
    //base bobj;
    derived dobj;
}