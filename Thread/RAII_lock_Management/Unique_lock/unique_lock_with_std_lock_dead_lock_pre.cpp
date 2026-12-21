#include<iostream>
#include<thread>
#include<mutex>

using namespace std;

mutex m1, m2;

void task1()
{
    // Create lock objects without locking mutexes
    unique_lock<mutex> lock1(m1, defer_lock);
    unique_lock<mutex> lock2(m2, defer_lock);

    // Acquire both mutexes safely
    std::lock(lock1, lock2);

    cout << "Thread 1 acquired both mutexes\n";

}

void task2()
{
    // Create lock objects without locking mutexes
    unique_lock<mutex> lock1(m2, defer_lock);
    unique_lock<mutex> lock2(m1, defer_lock);

    // Acquire both mutexes safely
    std::lock(lock1, lock2);

    cout << "Thread 2 acquired both mutexes\n";

}

int main()
{
    thread t1(task1);
    thread t2(task2);

    t1.join();
    t2.join();

    cout << "Main thread completed\n";

    return 0;
}
