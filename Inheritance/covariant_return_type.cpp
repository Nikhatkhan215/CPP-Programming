#include<iostream>
#include<typeinfo>
using namespace std;

class base
{
    public:

    virtual base* show()
    {
        cout<<"In base show()"<<endl;
        return this;
    }

};

class derived : public base
{
    public:
    derived* show() override
    {
        cout<<"In derived show()"<<endl;
        return this;
    }
};

int main()
{
    derived dobj;
    base *ptr = &dobj;
    ptr->show();

    cout<<(typeid(*ptr) == typeid(dobj));
    
    return 0;
}