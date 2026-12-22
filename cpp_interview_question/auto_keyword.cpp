#include<iostream>
#include<typeinfo>

using namespace std;

class base
{};

int main()
{
    auto i = 10;
    auto f = 20.20;
    auto obj = new base();

    cout<<typeid(i).name()<<endl;
    cout<<typeid(f).name()<<endl;
    cout<<typeid(obj).name()<<endl;
    
    return 0;
}