#include<iostream>
#include<thread>
#include<chrono>
using namespace std;

void Thread1()
{
    cout<<"Hello from Thread 1"<<endl;
}
void Thread2()
{
    std::this_thread::sleep_for(std::chrono::seconds(10));
    cout<<"Hello from Thread 2"<<endl;
}

int main()
{
    cout << "In Main" << endl;
   
    cout<<"Befor Thread t1 start with join()"<<endl;
    std::thread t1(Thread1);
    t1.join();
    cout << "Thread t1 after completion" << endl;


    cout<<"Befor Thread t2 start without join()"<<endl;
    std::thread t2(Thread2);
    cout << "Thread t2 after completion" << endl;
    

    return 0;
}