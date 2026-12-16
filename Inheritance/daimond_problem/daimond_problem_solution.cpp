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

class derived1 :virtual public base
{
    public:

    int iderived1 = 20;

    void show()
    {
        cout<<"In derived1 show()"<<endl;
        cout<<"iderived1 : "<<ibase<<endl;
    }

};

class derived2 :virtual public base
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

    cout << "ibase : " << obj.ibase << endl;
    cout << "iderived1 : " << obj.iderived1 << endl;
    cout << "iderived2 : " << obj.iderived2 << endl;
    return 0;
}