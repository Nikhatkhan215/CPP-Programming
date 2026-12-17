#include<iostream>
using namespace std;

class base
{
    public:

    virtual void show()
    {
        cout<<"In base show()"<<endl;
    }

    virtual void show(int i)
    {
        cout<<"In base show(int i)"<<endl;
    }
};

class derived : public base
{
    public:

    void show()override
    {
        cout<<"In derived void show()override"<<endl;
    }

    void show(double d)
    {
        cout<<"In derived void show(double d)"<<endl;
    }
};

int main()
{
    derived dobj;

    dobj.show();
    dobj.show(10.5);
    dobj.show(10);
    
    return 0;
}