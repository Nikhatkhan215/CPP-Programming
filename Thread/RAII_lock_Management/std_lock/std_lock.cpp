#include<iostream>
#include<thread>
#include<mutex>

using namespace std;

mutex m1, m2;

void fun1(string str)
{
    std::lock(m1,m2);
    cout<<"In Fun1"<<endl;
    m1.unlock();
    m2.unlock();
}

void fun2(string str)
{
    std::lock(m2,m1);
    cout<<"In Fun2"<<endl;
    m2.unlock();
    m1.unlock();


}

int main()
{
    thread t1(fun1, "T1");
    thread t2(fun2, "T2");

    t1.join();
    t2.join();


    return 0;
}