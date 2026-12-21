#include<iostream>
#include<thread>
#include<mutex>
#include<chrono>

using namespace std;

mutex mtx;

void defer_lock_fun(string str)
{
    if(str == "T1")
    {
        unique_lock<mutex> ul(mtx, defer_lock);

        cout << "Thread : " << str << " Created a unique_lock" << endl;

        std::this_thread::sleep_for(std::chrono::seconds(3));

        ul.lock();

        cout << "Thread : " << str << " Locked the unique_lock" << endl;

        cout << "Thread : " << str << " Unlocked the unique_lock" << endl;

        ul.unlock();
        return;
    }
    else
    {
        unique_lock<mutex> ul(mtx);

        cout << "Thread : " << str << " Created a unique_lock" << endl;

        // No need to call ul.lock() here!

        cout << "Thread : " << str << " Locked the unique_lock" << endl;

        cout << "Thread : " << str << " Unlocked the unique_lock" << endl;

        ul.unlock();
    }
}

int main()
{
    thread t1(defer_lock_fun, "T1");
    thread t2(defer_lock_fun, "T2");

    t1.join();
    t2.join();

    return 0;
}