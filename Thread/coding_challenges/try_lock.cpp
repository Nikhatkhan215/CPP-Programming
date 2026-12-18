/*- Create 3 threads.
- Each thread tries to acquire the same mutex using try_lock().
- If successful, print "Resource acquired".
- If unsuccessful, print "Resource busy".
- Hold the lock for 1 second.
- Release the lock.*/

#include<iostream>
#include<thread>
#include<mutex>

using namespace std;
mutex mtx;

void try_lock_fun(string str)
{
    if(mtx.try_lock())
    {
        cout<<"Resource acquired by "<<str<<endl;
        std::this_thread::sleep_for(std::chrono::seconds(1));
    }
    else
    {
        cout<<"Resource busy Enable to acquire thread by "<<str<<endl;
    }

}

int main()
{
    thread t1(try_lock_fun, "T1");
    thread t2(try_lock_fun, "T2");
    thread t3(try_lock_fun, "T3");

    t1.join();
    t2.join();
    t3.join();
    
    return 0;
}