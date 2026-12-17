#include<iostream>
using namespace std;

class base
{
    public:

    virtual void show()
    {
        cout<<"In base show()"<<endl;
    }
    
    virtual ~base() = default;
};

class derived : public base
{
    private:
    void show() override
    {
        cout<<"In derived show()"<<endl;
    }
};

int main()
{
    cout<<"void derived::show() override  this is private in derived class"<<endl;
    cout<<"base*ptr = new derived;"<<endl;
    cout<<"ptr->show();  ";
    base*ptr = new derived;
    ptr->show();
    delete ptr;

    cout<<endl;
    cout<<"------------------------------------------------------"<<endl;
    cout<<"The compiler checks access using the static type base."<<endl;
    cout<<"base::show() is public."<<endl;
    cout<<"Runtime dispatch selects derived::show()"<<endl;

   

    derived dobj;
    //dobj.show();

    //getchar();

    return 0;

}