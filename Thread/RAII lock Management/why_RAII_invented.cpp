#include<iostream>
#include<thread>
#include<mutex>

using namespace std;

std::mutex mtx;
int counter = 0;

void increment()
{
    mtx.lock();

    counter++;

    throw runtime_error("Error");

    // This line will never execute
    mtx.unlock();
}

int main()
{
    thread t1(increment);
    thread t2(increment);
    t1.join();
    t2.join();

    return 0;
}