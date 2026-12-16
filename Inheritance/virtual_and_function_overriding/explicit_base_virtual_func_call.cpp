#include<iostream>
using namespace std;

class base{
  
    public:
    virtual void show()
    {
        cout<<"In base show()"<<endl;
    }

     virtual ~base() = default;
};

class derived : public base
{
    public:

    void show() override
    {
        cout<<"In derived show()"<<endl;
    }

};

int main()
{
    cout<<"base *ptr = new derived;"<<endl;
    base *ptr = new derived;
    
    cout<<"---------------------------------"<<endl;
    cout<<"ptr->show(); ";
    ptr->show();
    cout<<"---------------------------------"<<endl;
   

    cout<<"ptr->base::show();"<<endl;
    cout<<"explicit base-class call"<<endl;
    ptr->base::show();
    cout<<"---------------------------------"<<endl;
    delete ptr;

    return 0;
}