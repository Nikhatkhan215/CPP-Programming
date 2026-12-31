#include<iostream>
#include<string_view>

using namespace std;

string_view getName()
{
    string name = "Nikhat";         //dangling reference
    return name;
}

int main()
{
    string_view result = getName();

    cout<<result<<endl;

    return 0;
}