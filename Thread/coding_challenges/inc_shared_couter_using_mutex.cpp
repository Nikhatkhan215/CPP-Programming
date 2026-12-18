#include <iostream>
#include <thread>
#include <mutex>
using namespace std;

std::mutex mtx;
int icounter = 0;
void incrementCounter(int n)
{
    for(int i = 0; i<n ; i++)
    {   mtx.lock();
        icounter++;
        mtx.unlock();
    }
}
int main(){

    std::thread t1(incrementCounter,50);
    std::thread t2(incrementCounter , 50);

    t1.join();
    t2.join();
    
    cout<<"icounter : "<<icounter<<endl;

     return 0;
}