#include<iostream>
#include<thread>
#include<mutex>

using namespace std;

std::mutex mtx;

int icounter = 0;

void increment(int n)
{
    for(int i =0; i<n;i++)
    {
        std::lock_guard<mutex> lock(mtx);
        icounter++;
       
    }
}

int main()
{
    thread t1(increment ,5);
    thread t2(increment, 5);

    t1.join();
    t2.join();

    cout<<"icounter : "<<icounter<<endl;

    return 0;

}