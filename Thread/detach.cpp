#include<iostream>
#include<thread>
using namespace std;

void Thread1(int i)
{
    while(i-- > 0)
    {
        std::this_thread::sleep_for(std::chrono::seconds(1));
        cout<<"i : "<<i<<endl;
    }
        

}

int main()
{
    cout<<"Befor Starting Thread1"<<endl;
    std::thread t1(Thread1,50);
    cout<<"After Starting Thread1"<<endl;
    t1.detach();

    std::this_thread::sleep_for(std::chrono::seconds(2));

    if(t1.joinable())
        t1.detach();
    else
        cout<<"Thread1 is already detached double detached leads to undefined behaviour"<<endl;


    return 0;
}