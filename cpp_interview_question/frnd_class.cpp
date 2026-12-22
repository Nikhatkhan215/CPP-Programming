#include <iostream>
using namespace std;

class A
{
private:
    int x = 100;

    friend class B;
};

class B
{
public:
    void display(A obj)
    {
        cout << obj.x << endl;
    }
};

int main()
{
    A obj;
    B b;

    b.display(obj);

    return 0;
}