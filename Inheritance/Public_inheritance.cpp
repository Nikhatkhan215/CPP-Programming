#include<iostream>
using namespace std;

class base
{
    int ipri = 10;
    public:
    int ipub = 20;
    protected:
    int ipro = 30;

    public:
    void display()
    {
        cout<<"---------------base bobj----------------"<<endl;
        cout<<"private member : "<<ipri<<endl; //ipri
        cout<<"public member :"<<ipub<<endl;
        cout<<"protected member :"<<ipro<<endl;
        
    }
};

class derived : public base
{
    public:
    void display()
    {
         cout<<"---------------derived dobj----------------"<<endl;
        cout<<"private member : Not accessible"<<endl; //ipri
        cout<<"public member :"<<ipub<<endl;
        cout<<"protected member :"<<ipro<<endl;
        
    }
};

int main()
{
    base bobj;
    bobj.display();
    derived dobj;
    dobj.display();
    return 0;
}