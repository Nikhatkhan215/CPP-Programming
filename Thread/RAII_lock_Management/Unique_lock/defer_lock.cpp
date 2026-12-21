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
        unique_lock<mutex> ul(mtx,defer_lock);
        cout<<"Thread : "<<str<<" Created a unique_lock"<<endl;
        std::this_thread::sleep_for(std::chrono::seconds(3));
        ul.lock();
        cout<<"Thread : "<<str<<"Locked the unique_lock";
        cout<<"Thread : "<<str<<"Unlocked the unique_lock";
        ul.unlock();
        return;
    }
    else
    {
        unique_lock<mutex> ul(mtx);
        cout<<"Thread : "<<str<<"Created a unique_lock"<<endl;
        ul.lock();
        cout<<"Thread : "<<str<<"Locked the unique_lock";
        cout<<"Thread : "<<str<<"Unlocked the unique_lock";
        ul.unlock();
    }

}

int main()
{

    thread t1(defer_lock_fun, "T1");
    //std::this_thread::sleep_for(std::chrono::seconds(2));
    thread t2(defer_lock_fun, "T2");

    t1.join();
    t2.join();

    getchar();
    return 0;
}