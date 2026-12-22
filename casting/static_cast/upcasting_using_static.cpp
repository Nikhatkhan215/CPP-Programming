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
    derived d;
    base* b = static_cast<base*>(&d);

    b->show();
    //b->display();

    return 0;
}