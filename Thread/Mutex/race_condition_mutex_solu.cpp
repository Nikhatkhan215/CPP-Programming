#include<iostream>
#include<thread>
#include<mutex>

using namespace std;

std::mutex mtx;
int icounter = 0;

void fun(int i)
{
    while(i-- > 0)
    {
        mtx.lock();
        icounter++;
        mtx.unlock();
    }
     
}

int main()
{
    std::thread t1(fun, 50000);
    std::thread t2(fun, 50000);

    t1.join();
    t2.join();

    cout<<icounter<<endl;
}