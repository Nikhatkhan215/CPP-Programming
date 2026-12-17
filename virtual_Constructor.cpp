#include<iostream>
using namespace std;

class base
{
    public:
    virtual base()
    {
        cout<<"In Base Constructor"<<endl;
    }

    ~base()
    {
        cout<<"In base destructor"<<endl;
    }
};

class derived : public base
{
public:
    derived()
    {
        cout<<"In derived Constructor"<<endl;
    }

    ~derived()
    {
        cout<<"In derived destructor"<<endl;
    }
};

int main()
{
    base obj;
    return 0;
}