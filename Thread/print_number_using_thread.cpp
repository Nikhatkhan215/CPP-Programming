#include<iostream>
#include<thread>
using namespace std;
 
void print_1_10(int iNo)
{
    int i = 1;
    while(i<=iNo)
    {
        cout<<i<<endl;
        i++;
    }
}
int main()
{
    //Using lambda Function
    cout<<"print 1-10 Number using lambda Function"<<endl;
    std::thread t1([](int n){
        for(int i = 1; i<n; i++)
        {
            cout<<i<<endl;
        }
    },10);

    t1.join();

    cout<<"Print 1-10 numbers using function pointer"<<endl;

    std::thread t2(print_1_10,10);
    t2.join();
    return 0;
}