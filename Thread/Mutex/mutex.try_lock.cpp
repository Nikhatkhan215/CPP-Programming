#include<iostream>
#include<thread>
#include<mutex>

using namespace std;
std::mutex mtx;
int icounter = 0;

void increment(int i)
{
    while(i-- > 0)
    {
        if(mtx.try_lock())
        {
            icounter++;
            mtx.unlock();
        }
        else{
             cout<<"enable to acquire lock"<<endl;
        }
               
    }
}

int main()
{
    std::thread t1(increment,50000);
    std::thread t2(increment,50000);

    t1.join();
    t2.join();

    cout<<icounter<<endl;
    return 0;
}
