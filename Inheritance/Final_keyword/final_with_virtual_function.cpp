#include<iostream>
using namespace std;

class base
{
    public:

    virtual void show() final
    {
        cout<<"In base show()"<<endl;
    }

};

class derived :public base
{
    public:

    void show()
    {
        cout<<"In derived show()"<<endl;
    }

};

int main()
{
    

    return 0;
}