#include<iostream>
using namespace std;

class base
{
    public:

    base()
    {
        cout<<"In base constructor"<<endl;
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
    cout<<"both the derived and base class destructors should call but only base destructor is called"<<endl;
    cout<<endl<<endl;

    base *ptr = new derived();

    delete ptr;   

    return 0;
}