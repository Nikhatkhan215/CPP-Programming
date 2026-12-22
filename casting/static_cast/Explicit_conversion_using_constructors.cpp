#include<iostream>
using namespace std;
class Demo
{
public:
    explicit Demo(int x)
    {
        cout << x;
    }
};

int main()
{
    Demo d = static_cast<Demo>(10);
}