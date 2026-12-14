#include<iostream>
#include<thread>

using namespace std;

void fun()
{
    cout<<"Hello from function Pointer"<<endl;
}

class demo
{
    public:

    demo(){}

    void operator()()
    {
        cout<<"Hello from Functor"<<endl;
    }
};

class test
{
    public:

    void fun()
    {
        cout<<"Hello from member function"<<endl;
    }

    static void fun1()
    {
        cout<<"Hello from static member function"<<endl;
    }
};

int main()
{
    cout<<"Thread created using function pointer"<<endl;
    std::thread t1(fun);
    t1.join();
    cout<<endl;

    cout<<"Thread created using lambda function"<<endl;
    std::thread t2([](){
        cout<<"Hello from Lambda Function"<<endl;
    });
    t2.join();
    cout<<endl;

    cout<<"Thread created using functor"<<endl;
    std::thread t3((demo()));
    t3.join();
    cout<<endl;

    cout<<"thread created using member function"<<endl;
    test obj;
    std::thread t4(test::fun, &obj);
    t4.join();
    cout<<endl;

    cout<<"Thread created using static member function"<<endl;
    std::thread t5(&test::fun1);
    t5.join();
    cout<<endl;
    return 0;
}