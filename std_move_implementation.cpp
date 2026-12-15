
#include<iostream>
#include<type_traits>
using namespace std;



class test
{
public:

    test()
    {
        cout << "In default constructor" << endl;
    }

    test(const test& obj)
    {
        cout << "In copy constructor" << endl;
    }

    test(test&& obj)
    {
        cout << "In move constructor" << endl;
    }

    test& operator=(const test& obj)
    {
        cout << "In copy assignment" << endl;
        return *this;
    }

    test& operator=(test&& obj)
    {
        cout << "In move assignment" << endl;
        return *this;
    }

    ~test()
    {
        cout << "In destructor" << endl;
    }
};

template<typename T>
std::remove_reference_t<T>&& myownmove(T&& t)
{
    return static_cast<std::remove_reference_t<T>&&>(t);
    
}

int main()
{
    test t;

    test t1 = myownmove(t);

    test t2 = myownmove(test{});

    return 0;
}
