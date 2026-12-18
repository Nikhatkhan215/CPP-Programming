#include<iostream>
#include<thread>

using namespace std;

void display()
{
    throw runtime_error("Error occured");

    /*try{
        throw runtime_error("Error occured");
    }
    catch(const exception& e)
    {
        cout<<e.what();
    }*/
}

int main()
{

    thread t1(display);
    t1.join();
    return 0;
}