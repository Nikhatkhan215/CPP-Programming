#include<iostream>
#include<thread>
#include<mutex>

using namespace std;

std::recursive_mutex mtx;

void recursion_fun(int n ,string str)
{
    
    if(n == 0)
        return;

    mtx.lock();
    cout<<"Thread : "<<str<<"Number : "<<n<<endl;
    recursion_fun(n-1,str);
    mtx.unlock();
    

}

int main()
{
    thread t1(recursion_fun , 5 , "T1");
    //thread t2(recursion_fun , 5 , "T2");
    t1.join();
    //t2.join();
    return 0;
}