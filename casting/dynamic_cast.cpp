#include<iostream>
using namespace std;

class Base
{
public:
    virtual void show()
    {
        cout << "Base class" << endl;
    }
};

class Derived : public Base
{
public:
    void display()
    {
        cout << "Derived class" << endl;
    }
};

int main()
{
    Base* b = new Derived;

    cout<<"b->display();  // Error"<<endl;
    cout<<"Because display() is not declared in the Base class."<<endl;
    cout<<"We can convert the Base pointer into a Derived pointer. using dynamic_cast"<<endl;
    
    Derived* d = dynamic_cast<Derived*>(b);

    //Derived& d = dynamic_cast<Derived&>(*b);

    if(d != nullptr)
    {
        d->display();
    }
    else
    {
        cout << "Casting failed";
    }

    delete b;

    return 0;
}