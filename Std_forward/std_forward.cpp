#include<iostream>
using namespace std;

class test
{
    public:

    test()
    {
        cout<<"In Default costructor"<<endl;
    }

    test(const test& obj)
    {
        cout<<"In Copy Constructor"<<endl;
    }

    test(test&& obj)
    {
        cout<<"In move Constructor"<<endl;
    }

    ~test()
    {
        cout<<"In destructor"<<endl;
    }
};
 
template<typename T>
void normal_wrapper(T&& obj)
{
    test obj1 = obj;                //call copy constructor
}

template<typename T>
void std_forward_wrapper(T&& obj)
{
    test obj1 = std::forward<T>(obj);   //call move constructor for rvalue
}


int main()
{
    test obj;
    
    cout << "\nPassing lvalue:" << endl;
    normal_wrapper(obj);

    cout << "\nPassing rvalue:" << endl;
    normal_wrapper(test());

    cout<<"------------std::forward-----------------"<<endl;

    test obj1;
    cout << "\nPassing lvalue:" << endl;
    std_forward_wrapper(obj1);

    cout << "\nPassing rvalue:" << endl;
    std_forward_wrapper(test());

    return 0; 

}