#include<iostream>
using namespace std;

class base
{
    public:

    void show()
    {
        cout<<"In base show() "<<endl;
    }
};

class derived : public base
{
    public:
    
    void display()
    {
        cout<<"In derived fun"<<endl;
    }

};

int main()
{
    base* b = new derived;                  //upcasting
    //Only use this downcast when you know that the actual object is Derived
    derived* d = static_cast<derived*>(b);  //downcasting
    d->show();
    d->display();

    return 0;
}