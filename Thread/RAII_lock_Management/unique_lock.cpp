#include<iostream>
#include<thread>
#include<mutex>


using namespace std;

mutex mtx;

void increment_decrement(int n, string str)
{

    std::unique_lock<mutex> ul(mtx);
    cout<<"Thread : "<<str<<" "<<"Increment : "<<n++<<endl;
    ul.unlock();

    ul.lock();
    cout<<"Thread : "<<str<<" "<<"Decrement : "<<n++<<endl;
    ul.unlock();
    
}

int main()
{
    std::thread t1(increment_decrement, 5,"T1");
    std::thread t2(increment_decrement, 10,"T2");

    t1.join();
    t2.join();

    return 0;
}
