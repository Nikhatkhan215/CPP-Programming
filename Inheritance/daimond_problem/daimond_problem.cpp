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

class derived1 : public base
{
    public:

    int iderived1 = 20;

    void show()
    {
        cout<<"In derived1 show()"<<endl;
        cout<<"iderived1 : "<<ibase<<endl;
    }

};

class derived2 : public base
{
    public:

    int iderived2 = 20;

    void show()
    {
        cout<<"In derived2 show()"<<endl;
        cout<<"iderived2 : "<<ibase<<endl;
    }
};

class derived3 : public derived1 , public derived2
{


};

int main()
{
    derived3 obj;
    cout<<"obj.derived1::ibase : "<<obj.derived1::ibase<<endl;
    cout<<"obj.derived2::ibase : "<<obj.derived2::ibase<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"obj.ibase : error: 'base' is an ambiguous base of 'derived1'"<<endl;
    //cout<<"obj.ibase : "<<obj.ibase<<endl; //error: 'base' is an ambiguous base of 'derived1'
    return 0;
}