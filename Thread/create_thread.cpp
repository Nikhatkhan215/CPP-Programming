#include<iostream>
#include <thread>

using namespace std;
void fun1()
{
    cout<<"Hello from Thread 1"<<endl;
}
void fun2()
{
    cout<<"Hello from Thread 2"<<endl;
}
int main()
{
    std::thread t1(fun1);
    std::thread t2(fun2);

    t1.join();
    t2.join();
    
    return 0;
}
//C++17 with explicit threading support
// g++ -std=c++17 -pthread create_thread.cpp -o a.exe