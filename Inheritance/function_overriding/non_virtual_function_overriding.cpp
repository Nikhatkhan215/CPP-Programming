#include<iostream>
using namespace std;

class base
{
    public:

    virtual ~base() = default;

    void show()
    {
        cout<<"In base show()"<<endl;
    }
};

class derived : public base
{
    public:

    void show()
    {
        cout<<"In derived show()"<<endl;
    }
};

int main()
{
    cout<<"base* ptr = new derived();"<<endl;
    base* ptr = new derived();

    cout<<"ptr->show();"<<endl;
    ptr->show();

    delete ptr;
    cout<<endl;


    cout<<"To call the derived show() we need to use virtual key word in base class"<<endl;
    
    return 0;
}