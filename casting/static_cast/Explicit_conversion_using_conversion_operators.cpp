#include<iostream>
using namespace std;
class Demo
{
public:
    operator int() const
    {
        return 100;
    }
};

int main()
{
    Demo d;

    int x = static_cast<int>(d);

    cout << x;  // 100
}