#include<iostream>

using namespace std;

class test
{
    int multiplier;

    public:

    test(int i):multiplier(i){}

    int operator()(int x)
    {
        return x * multiplier;
    }

};

int main()
{
    cout<<"test obj(10);"<<endl;
    test obj(10);
    
    for(int i = 1; i <= 10; i++)
    {
        cout<<obj(i)<<" ";
    }
    cout<<endl<<endl;


    cout<<"test obj(10);"<<endl;
    test obj1(20);
    for(int i = 1; i <= 10; i++)
    {
        cout<<obj1(i)<<" ";
    }
    cout<<endl;

    return 0;
}