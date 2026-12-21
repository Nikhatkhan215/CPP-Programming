
#include <iostream>
#include <thread>
#include <mutex>

using namespace std;

mutex m1, m2;

void task1()
{
    unique_lock<mutex> lock1(m1);

    cout << "Thread 1 locked mutex m1\n";

    unique_lock<mutex> lock2(m2);

    cout << "Thread 1 locked mutex m2\n";
}

void task2()
{
    unique_lock<mutex> lock1(m2);

    cout << "Thread 2 locked mutex m2\n";

    unique_lock<mutex> lock2(m1);

    cout << "Thread 2 locked mutex m1\n";
}

int main()
{
    thread t1(task1);
    thread t2(task2);

    t1.join();
    t2.join();

    return 0;
}
