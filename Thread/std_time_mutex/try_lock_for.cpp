#include<iostream>
#include<thread>
#include<mutex>

using namespace std;

std::timed_mutex mtx;
int icounter =0;

//A timed mutex provides additional functionality:
//- try_lock()
//- try_lock_for()
//- try_lock_until()
//The main advantage is that you can specify how long a thread should wait to acquire a lock.

void fun(int i)
{
    while(i-- > 0)
    {
        if(mtx.try_lock_for(std::chrono::seconds(2)))   //If unavailable, it waits for up to 2 seconds.
        {
            icounter++;
            std::this_thread::sleep_for(std::chrono::seconds(1));
            mtx.unlock(); //important if you dont unlock it will not get unlock automatically
            
        }else
        {
            cout<<"mutex is locked"<<endl;
        }
    }
       
}
int main()
{
    std::thread t1(fun,5);
    std::thread t2(fun,5);

    t1.join();
    t2.join();

    cout<<icounter<<endl;

    return 0;
}