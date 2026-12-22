#include<iostream>

using namespace std;

int main()
{
    int a = 65;

    int* p = &a;

    char* c = reinterpret_cast<char*>(p);

    cout << *c << endl;

    return 0;
}