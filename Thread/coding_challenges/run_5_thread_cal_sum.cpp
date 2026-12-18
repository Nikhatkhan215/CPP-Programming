#include<iostream>
#include<thread>
#include<mutex>

using namespace std;

mutex m1;

int totalSum = 0;
void calculateSum(int n,int sum_no)
{
    for(int i = 0 ; i<n; i++)
    {   m1.lock();
        totalSum += sum_no;
        m1.unlock();

    }
}
int main()
{
    thread t1(calculateSum, 5,1);   //5
    thread t2(calculateSum, 5,2);   //10
    thread t3(calculateSum, 5,3);   //15    
    thread t4(calculateSum, 5,4);   //20
    thread t5(calculateSum, 5,5);   //25

    t1.join();
    t2.join();
    t3.join();
    t4.join();
    t5.join();
    
    cout<<"Total Sum of all threads: "<<totalSum<<endl;
    
    return 0;
}