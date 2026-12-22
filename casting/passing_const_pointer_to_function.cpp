#include<iostream>
#include<string>

using namespace std;

void fun(int *ptr)
{
    cout<<"In fun"<<endl;
    *ptr = 20;
}

void fun1(int i)
{
    cout<<"In fun1"<<endl;
}
int main()
{
    const int i = 10;
    const int *ptr = &i;

    
    cout<<"when passing a const pointer as a parameter then cast and send otherwise you will see the error"<<endl;
    //fun(ptr);
    fun(const_cast<int*>(ptr));

    fun1(i);

    return 0;
}