#include<iostream>
#include<utility>
using namespace std;

int main()
{
    int a = 10;

    int&& r = static_cast<int&&>(a);

    cout << r;
}