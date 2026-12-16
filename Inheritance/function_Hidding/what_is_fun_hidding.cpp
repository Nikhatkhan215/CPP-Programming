#include<iostream>
#include <string>
using namespace std;

class base
{
    public:

    void show(int i)
    {
        cout<<"In base : void show(int i)"<<endl;
        cout<<i<<endl;
    }

    void show(double d)
    {
        cout<<"In base : void show(double d)"<<endl;
        cout<<d<<endl;
    }

    void show(string str)
    {
        cout<<"In base : void show(string str)"<<endl;
        cout<<str<<endl;
    }
};

class derived :public base
{

    public:

    void show(string str)
    {
        cout<<"In derived : void show(string str)"<<endl;
        cout<<str<<endl;
    }
};

int main()
{
    cout<<"--------------base--------------"<<endl;
    base bobj;
    bobj.show(10);
    bobj.show(20.20);
    bobj.show("Hello from base\n");
    cout<<endl;


    cout<<"--------------derived--------------"<<endl;
    derived dobj;
    cout<<"dobj.show(10) //error"<<endl;
    cout<<"dobj.base::show(10);";
    dobj.base::show(10);
    cout<<"//allowed"<<endl;
    cout<<endl;

    cout<<"dobj.show(20.20) //error"<<endl;
    cout<<"dobj.base::show(20.20);";
    dobj.base::show(10);
    cout<<"//allowed"<<endl;
    cout<<endl;
    
    dobj.show("Hello from derived\n");
    cout<<endl;

    return 0;
}