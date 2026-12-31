#include<iostream>
#include<optional>

using namespace std;

int main()
{
    optional<int> val = nullopt;

    cout<<"----------value_or()----------"<<endl;
    cout<<val.value_or(100)<<endl;
    cout<<"---------------------"<<endl;


    cout<<"----------value()-----------"<<endl;
    cout<<val.value()<<endl;
    cout<<"---------------------"<<endl;
    return 0;
}