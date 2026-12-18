#include<iostream>
#include<mutex>
#include<thread>

using namespace std;

std::timed_mutex mtx;

void try_lock_for_fun(string str)
{

    if(mtx.try_lock_for(std::chrono::seconds(3)))
    {
        cout<<"Resource acquired by "<<str<<endl;
        std::this_thread::sleep_for(std::chrono::seconds(2));

    }else
    {
        cout<<"Resource busy Enable to acquire thread by "<<str<<endl;
    }
}


int main()
{
    cout<<"Other Thread wait for lock for 3 seconds"<<endl;
    thread t1(try_lock_for_fun,"T1");
    thread t2(try_lock_for_fun,"T2");
    thread t3(try_lock_for_fun,"T3");

    t1.join();
    t2.join();
    t3.join();
    return 0;

}
