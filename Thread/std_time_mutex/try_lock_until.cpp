#include<iostream>
#include<thread>
#include<mutex>

using namespace std;

std::timed_mutex mtx;
int icounter =0;

void fun(int i)
{
    while(i-- > 0)
    {
        //steady_clock::now() + chrono::seconds(2) If unavailable, it waits for up to 2 seconds.
        if(mtx.try_lock_until(std::chrono::steady_clock::now() + std::chrono::seconds(2))) 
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