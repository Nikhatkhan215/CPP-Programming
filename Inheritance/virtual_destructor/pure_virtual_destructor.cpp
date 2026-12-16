#include<iostream>
using namespace std;

class Base
{
public:
    virtual ~Base() = 0;
};

Base::~Base()
{
    cout << "Base destructor" << endl;
}

class Derived : public Base
{
public:
    ~Derived()
    {
        cout << "Derived destructor" << endl;
    }
};

int main()
{
    Base* ptr = new Derived();

    delete ptr;

    return 0;
}

/*When a derived object is destroyed:
1. Derived destructor executes first.
2. Base destructor executes afterward.

Even if the base destructor is pure virtual, C++ must execute it when destroying the derived object.

Therefore, we must provide its implementation.

If you don't define it, you will generally get a linker error because the base destructor is still required.*/