#include<iostream>
using namespace std;

template<typename T1,typename T2>

T1 sum(T1 t1,T2 t2)
{
    return t1 + t2;
}

template<typename T1,typename T2>
auto sum1(T1 t1,T2 t2) -> decltype(t1 + t2)
{
    return t1 + t2;
}

int main()
{
    cout<<"sum(10,20)"<<sum(10,20)<<endl;

    cout<<"sum(10.15,20.15)"<<sum(10.15,20.15)<<endl;

    cout<<"Problem in below code change is parameter change the result"<<endl;

    cout<<"sum(10, 20.25)"<<sum(10, 20.25)<<endl;

    cout<<"sum(20.25,10)"<<sum(20.25,10)<<endl;

    cout<<"--------------------------------------"<<endl;

    cout<<"solution decltype"<<endl;

    cout<<"auto sum1(T1 t1,T2 t2) -> decltype(a+b)"<<endl;

    cout<<"sum(10, 20.25)"<<sum1(10, 20.25)<<endl;

    cout<<"sum(20.25,10)"<<sum1(20.25,10)<<endl;


    return 0;
}