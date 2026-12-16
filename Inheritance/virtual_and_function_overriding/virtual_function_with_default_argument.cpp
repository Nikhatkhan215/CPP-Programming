#include<iostream>
using namespace std;

class base{
    public:

    virtual void show(int i =10)
    {
        cout<<"In base : void show(int i =10)"<<endl;
    }
    virtual ~base() = default;

};
class derived : public base
{
    public:
    void show(int i = 20) override
    {
        cout<<"In derived : void show(int i = 20) override"<<endl;
        cout<< "i : "<< i<<endl;
    }

};

int main()
{
    cout<<"Default arguments are decided at compile time based on the pointer's static type. "<<endl;
    cout<<"Pointer's static type is base*. "<<endl;
    cout<<"base::show() has default argument 10"<<endl;
    cout<<"ptr->show(10);"<<endl;

    cout<<"-----------------------------------------------------------------------"<<endl;
    base *ptr = new derived();
    ptr->show();        //ptr->show(10);
    
    return 0;
}