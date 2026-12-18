#include<iostream>
#include<thread>
using namespace std;

void Sum(int iNo1, int iNo2)
{
    cout<<"Sum : "<<iNo1+iNo2<<endl;
}
int main()
{
    std::thread t1(Sum , 10,20);
    t1.join();
    return 0;
}