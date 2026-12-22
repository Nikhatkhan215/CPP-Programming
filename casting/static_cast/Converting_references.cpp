#include<iostream>

using namespace std;

class Base {};

class Derived : public Base {};

int main()
{
    Derived d;

    Base& b = d;

    Derived& ref = static_cast<Derived&>(b);
}