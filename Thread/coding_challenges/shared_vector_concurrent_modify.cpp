#include<iostream>
#include<vector>
#include<thread>
#include<mutex>

using namespace std;

std::mutex mtx;

vector<int> vec;

void Insert_In_Vector(int n)
{
    for(int i = 0 ; i<5;i++)
    {
        mtx.lock();
        vec.push_back(++n);
        mtx.unlock();
    }
}
void display()
{
    for(auto x: vec)
    {
        cout<<x<<" ";
    }
    cout<<endl;
}
int main()
{
    thread t1(Insert_In_Vector, 100);
    thread t2(Insert_In_Vector, 200);
    t1.join();
    t2.join();

    display();
    return 0;
}