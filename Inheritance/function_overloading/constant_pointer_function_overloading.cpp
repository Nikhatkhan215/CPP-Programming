#include<iostream>
using namespace std;

class demo
{
public:

    void fun(int *ptr)
    {
        cout << "void fun(int *ptr)" << endl;
    }

    void fun(const int *ptr)
    {
        cout << "void fun(const int *ptr)" << endl;
    }
};

int main()
{
    demo obj;

    int *ptr;
    const int *ptr1;
    obj.fun(ptr);
    obj.fun(ptr1);
    return 0;
}