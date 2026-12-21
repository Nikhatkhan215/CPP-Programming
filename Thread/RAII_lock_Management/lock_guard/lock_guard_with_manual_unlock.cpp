#include<iostream>
#include<thread>
#include<mutex>
using namespace std;

mutex mtx;
int icounter = 0;
void lock_guard_fun(int n)
{
    for(int i = 0; i < n; i++)
    {
        std::lock_guard<mutex> lc(mtx);
        icounter++;
        lc.unlock();
    }
}
int main()
{
    thread t1(lock_guard_fun, 100);
    thread t2(lock_guard_fun, 100);

    t1.join();
    t2.join();

    cout<<"Thread safe counter using lock_guard : "<<icounter<<endl;
    return 0;
}