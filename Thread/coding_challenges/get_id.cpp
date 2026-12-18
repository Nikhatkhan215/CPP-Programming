#include<iostream>
#include<thread>
#include<string>

using namespace std;

void fun(string str)
{
    cout<<"Hello from Thread" <<str<<endl;
}

int main()
{
    std::thread t1(fun,"t1");
    std::thread t2(fun,"t2");

    cout<<"Thread t1 id : "<<t1.get_id()<<endl;
    cout<<"Thread t2 id : "<<t2.get_id()<<endl;

    t1.join();
    t2.join();

    return 0;
}