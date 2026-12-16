#include<iostream>
using namespace std;

class demo
{
    public:
    
    void show() //void show(demo* const this)
    {
        cout<<"void show(demo* const this)"<<endl;
        cout << "Non-const function" << endl;
    }

    void show() const   //void show(const demo* const this)
    {
        cout<<"void show(const demo* const this)"<<endl;
        cout << "Const function" << endl;
    }
};
int main()
{
    demo d;
    d.show();

    cout<<endl;

    const demo d1;
    d1.show();

    return 0;
}