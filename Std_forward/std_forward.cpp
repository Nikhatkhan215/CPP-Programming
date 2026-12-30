
#include <iostream>
#include <utility>
#include <string>

using namespace std;

class mystr
{
    string name;

public:

    mystr(string name) : name(name) {}

    mystr(const mystr& obj)
    {
        cout << "In copy constructor" << endl;
        name = obj.name;
    }

    mystr& operator=(const mystr& obj)
    {
        cout << "In copy assignment operator" << endl;

        if (this != &obj)
            name = obj.name;

        return *this;
    }

    mystr(mystr&& obj) noexcept
    {
        cout << "In move constructor" << endl;
        name = std::move(obj.name);
    }

    mystr& operator=(mystr&& obj) noexcept
    {
        cout << "In move assignment operator" << endl;

        if (this != &obj)
        {
            name = std::move(obj.name);
        }

        return *this;
    }

    friend ostream& operator<<(ostream& os, const mystr& obj)
    {
        os << obj.name;
        return os;
    }
};

// Function to print
void printstring(const mystr& str)
{
    cout << str << endl;
}

// Perfect forwarding function
template<typename T>
void fun(T&& str)
{
    printstring(std::forward<T>(str));
}

int main()
{
    mystr obj("Nikhat");

    cout << "Passing lvalue:" << endl;
    fun(obj);

    cout << "\nPassing rvalue:" << endl;
    fun(std::move(obj));

    cout << "\nPassing temporary object:" << endl;
    fun(mystr("Khan"));

    return 0;
}
