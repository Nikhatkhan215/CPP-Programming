#include<iostream>
#include<string>

using namespace std;

class Demo
{
    int i;
    float f;
    string str;

public:
    Demo(int i) : Demo(i,0.0, " ") {}

    Demo(float f) : Demo(0,f, " ") {}

    Demo(string str) : Demo(0,0.0, str) {}

    Demo(int i, float f, string str)
    {
        cout<<i<<" "<<f<<" "<<str<<endl;
    }
};

int main()
{
    Demo("Nikhat");
    return 0;
}