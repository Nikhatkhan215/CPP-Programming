#include<iostream>
using namespace std;

class demo
{
public:

    void fun(int &ref)
    {
        cout << "void fun(int &ref)" << endl;
    }

    void fun(const int &ref)
    {
        cout << "void fun(const int &ref)" << endl;
    }
};

int main()
{
    demo obj;

    int i = 10;
    obj.fun(i);

    const int j =20;
    obj.fun(j);
    
    return 0;
}