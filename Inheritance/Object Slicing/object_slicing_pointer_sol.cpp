#include<iostream>
using namespace std;

class Base
{
public:
    virtual void show()
    {
        cout << "Base show()" << endl;
    }
};

class Derived : public Base
{
public:
    void show() override
    {
        cout << "Derived show()" << endl;
    }
};

void display(Base *ptr)
{
    ptr->show();
}

int main()
{
    Derived d;

    display(&d);

    return 0;
}