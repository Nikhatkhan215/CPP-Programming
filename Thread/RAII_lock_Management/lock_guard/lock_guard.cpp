#include<iostream>
#include<thread>
#include<mutex>
using namespace std;

mutex mtx;
int icounter = 0;
void lock_guard_fun(int n, string str)
{
    for(int i = 0; i < n; i++)
    {
        std::lock_guard<mutex> lc(mtx);
        cout<<"lock_guard Locked by Thread : "<<str<<endl;
        icounter++;
        cout<<"lock_guard automatically Unlocked by Thread : "<<str<<endl;
        
    }
}
int main()
{
    thread t1(lock_guard_fun, 5, "T1");
    thread t2(lock_guard_fun, 3, "T2");

    t1.join();
    t2.join();

    cout<<"Thread safe counter using lock_guard : "<<icounter<<endl;
    return 0;
}