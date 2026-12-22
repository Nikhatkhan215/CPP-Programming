#include<iostream>
#include<string>

using namespace std;

class Base
{
public:
    void show()
    {
        cout << "Base";
    }
};

class Derived : public Base
{
public:
    void display()
    {
        cout << "Derived";
    }
};


int main()
{

    int a = 10;

    float b = static_cast<float>(a);

    cout << b << endl;


    //////////////////////////////////////////

    /*static_cast allows downcasting, but it does not check at runtime whether the object is actually of type Derived.
Use it only when you know the actual object type.*/

    Base* bobj = new Derived;

    Derived* d = static_cast<Derived*>(bobj);

    //Base obj;
    //Derived dobj = obj; not allowed 
    

    d->display();

    delete bobj;

    return 0;
}