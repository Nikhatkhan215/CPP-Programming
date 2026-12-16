#include<iostream>
using namespace std;

class Demo
{
public:

    static void show()
    {
        cout << "Static show()" << endl;
    }

    static void show(int a)
    {
        cout << "Static show(int)" << endl;
    }

    static void show(double a)
    {
        cout << "Static show(double)" << endl;
    }
};

int main()
{
    Demo::show();
    Demo::show(10);
    Demo::show(10.5);

    return 0;
}