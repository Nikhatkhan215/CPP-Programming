
#include<iostream>
using namespace std;

class base
{
public:
    virtual void show()
    {
        cout << "In base" << endl;
    }

    virtual ~base() = default;
};

class derived : public base
{
public:
    void show() override
    {
        cout << "In derived" << endl;
    }
};

class derived1 : public derived
{
public:
    void show() override
    {
        cout << "In derived1" << endl;
    }
};

int main()
{
    base *bptr = new derived();

    bptr->show();

    derived *d = dynamic_cast<derived*>(bptr);

    if(d)
    {
        cout << "Casting to derived successful" << endl;
        d->show();
    }
    else
    {
        cout << "Casting to derived failed" << endl;
    }

    derived1 *d1 = dynamic_cast<derived1*>(bptr);

    if(d1)
    {
        cout << "Casting to derived1 successful" << endl;
        d1->show();
    }
    else
    {
        cout << "Casting to derived1 failed" << endl;
    }

    delete bptr;

    /*derived dobj;

    base *bp = dynamic_cast<base*>(&dobj);

    derived1 *dbp = dynamic_cast<derived1*>(&dobj);*/



    return 0;
}
