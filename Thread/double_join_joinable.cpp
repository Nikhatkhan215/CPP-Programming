#include<iostream>
#include<thread>
using namespace std;

void Thread1()
{
    cout<<"Hello from thread 1"<<endl;
}

int main()
{
    std::thread t1(Thread1);
    
    t1.join();

    if(t1.joinable())
        t1.join();
    else
        cout<<"Thread is already join() double join leads to undefine brhaviour"<<endl;
        
    return 0;
}