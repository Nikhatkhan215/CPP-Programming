#include<iostream>
#include<thread>

using namespace std;

int icounter = 0;

void increment(int ino)
{
    while(ino -- > 0)
        icounter += 1;      //race condition
    
}

int main()
{
    std::thread t1(increment,50000);
    std::thread t2(increment,50000);

    t1.join();
    t2.join();

    cout<<icounter<<endl;  //it should be 1,00,000
    return 0;
}