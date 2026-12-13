#include<iostream>
using namespace std;

class demo
{
    public:
    demo()
    {
        cout<<"default constructor"<<endl;
    }

    demo(demo&& obj)
    {
        cout<<"move Constructor"<<endl;
    }

    demo(const demo& obj) = default;

    demo& operator=(demo&& obj)=delete;
    demo& operator=(const demo& obj)=delete;
};
int main()
{
    demo obj;       //default constructor

    demo obj1;      //default constructor

    demo obj2 = obj1;   //copy constructor

    demo obj3 = std::move(obj1); //move constructor

    // obj = obj1;                // ERROR: Copy assignment deleted

    // obj = std::move(obj1);     // ERROR: Move assignment deleted

    return 0;
}