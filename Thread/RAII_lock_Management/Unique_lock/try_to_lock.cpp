
#include <iostream>
#include <thread>
#include <mutex>
#include <chrono>

using namespace std;

mutex mtx;

void fun(string str)
{
    unique_lock<mutex> ul(mtx, try_to_lock);

    if(ul.owns_lock())
    {
        cout << str << " acquired the lock!" << endl;

        this_thread::sleep_for(chrono::seconds(2));

        cout << str << " releasing the lock!" << endl;
    }
    else
    {
        cout << str << " could not acquire the lock!" << endl;
    }
}

int main()
{
    thread t1(fun, "Thread 1");
    thread t2(fun, "Thread 2");

    t1.join();
    t2.join();

    return 0;
}
