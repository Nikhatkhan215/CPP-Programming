#include<iostream>
using namespace std;

class base
{
    public:

    virtual void show()
    {
        cout<<"In base : virtual void show()"<<endl;
    }
};

class derived : public base
{

    public:

    void show() override
    {
        cout<<"In derived : void show() override"<<endl;
    }
};

class derived1 : public derived
{
    public:

    void show() override
    {
        cout<<"In derived1 : void show() override"<<endl;
    }
};

int main()
{
    base* ptr = new derived1();

    ptr->show();
}