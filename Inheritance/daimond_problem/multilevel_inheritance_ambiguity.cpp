#include<iostream>
using namespace std;

class base
{
    public:

    int ibase = 10;

    void show()
    {
        cout<<"In base show()"<<endl;
        cout<<"ibase : "<<ibase<<endl;
    }

};

class derived : public base
{
    public:

    int iderived = 20;

    void show()
    {
        cout<<"In derived show()"<<endl;
        cout<<"iderived : "<<ibase<<endl;
    }

};

class derived1 : public derived , public base
{
   using base::show;
   
};

int main()
{
    derived1 obj;
    //obj.show(); //ambiguity
    obj.base::show();
    obj.derived::show();

    return 0;
}