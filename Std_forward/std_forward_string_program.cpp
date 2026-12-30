
#include <iostream>
#include <utility>
#include <string>

using namespace std;

// Integer overloads
void show(int& x)
{
    cout << "Lvalue : " << x << endl;
}

void show(int&& x)
{
    cout << "Rvalue : " << x << endl;
}

// String overloads
void show(string& str)
{
    cout << "Lvalue : " << str << endl;
}

void show(string&& str)
{
    cout << "Rvalue : " << str << endl;
}

// 1. Without move and forward
template<typename T>
void wrapper1(T&& value)
{
    show(value);
}

// 2. Using move
template<typename T>
void wrapper2(T&& value)
{
    show(std::move(value));
}

// 3. Using forward
template<typename T>
void wrapper3(T&& value)
{
    show(std::forward<T>(value));
}

int main()
{
    int x = 10;
    string str = "Nikhat";

    cout << "========== 1. WITHOUT MOVE/FORWARD ==========" << endl;

    cout << "\nwrapper1(x): ";
    wrapper1(x);

    cout << "wrapper1(10): ";
    wrapper1(10);

    cout << "wrapper1(str): ";
    wrapper1(str);

    cout << "wrapper1(Nikhat): ";
    wrapper1("Nikhat");


    cout << "\n========== 2. USING MOVE ==========" << endl;

    cout << "\nwrapper2(x): ";
    wrapper2(x);

    cout << "wrapper2(10): ";
    wrapper2(10);

    cout << "wrapper2(str): ";
    wrapper2(str);

    cout << "wrapper2(Nikhat): ";
    wrapper1("Nikhat");

    cout << "\n========== 3. USING FORWARD ==========" << endl;

    cout << "\nwrapper3(x): ";
    wrapper3(x);

    cout << "wrapper3(10): ";
    wrapper3(10);

    cout << "wrapper3(str): ";
    wrapper3(str);

    cout << "wrapper3(Nikhat): ";
    wrapper1("Nikhat");

    return 0;
}
