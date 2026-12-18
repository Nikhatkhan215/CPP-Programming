#include<iostream>
#include<thread>

using namespace std;

void fun1()
{
    std::this_thread::sleep_for(std::chrono::seconds(3));
    cout<<"Thread is running : "<<endl;
}

int main()
{
    thread t1(fun1);
    thread t2 = (std::move(t1));

    cout<<"Thread t1 id : "<<t1.get_id()<<endl;
    cout<<"Thread t2 id : "<<t2.get_id()<<endl;
    cout<<"----------------------------------"<<endl;

    t2.join();

    cout<<"t1.joinable() : "<<t1.joinable()<<endl;
    cout<<"t2.joinable() : "<<t2.joinable()<<endl;
    return 0;
}
