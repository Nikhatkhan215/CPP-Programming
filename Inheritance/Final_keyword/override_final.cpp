#include<iostream>
using namespace std;

class base
{
    public:

    virtual void show()
    {
        cout<<"In base show()"<<endl;
    }
};

class derived : public base
{
    public:

    void show()override final
    {
        cout<<"In derived show()"<<endl;
    }

};

class derived1 :public derived
{
    public:
    
    void show()
    {
        cout<<"In derived1 show()"<<endl;
    }
};

int main()
{

    return 0;
}