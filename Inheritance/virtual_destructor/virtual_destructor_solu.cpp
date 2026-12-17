#include<iostream>
using namespace std;

class base
{
    public:

    base()
    {
        cout<<"In base constructor"<<endl;
    }
    virtual ~base()
    {
        cout<<"In base destructor"<<endl;
    }
};

class derived : public base
{
    public:

    derived()
    {
        cout<<"In derived constructor"<<endl;
    }
    ~derived()
    {
        cout<<"In derived destructor"<<endl;
    }
};

int main()
{
    cout<<endl<<endl;
    cout<<"we delete a derived-class object through a base-class pointer"<<endl; 
    cout<<"both the derived and base class destructors are called correctly. so we make base class destructor virtualg++"<<endl;
    cout<<endl<<endl;

    base *ptr = new derived();

    delete ptr;   

    return 0;
}