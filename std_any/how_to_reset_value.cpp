#include<iostream>
#include<any>

using namespace std;

int main()
{
    any value = 100;

    cout<<"Before reseting value : "<<any_cast<int>(value)<<endl;

    value.reset();

    cout<<"After reseting value : "<<any_cast<int>(value)<<endl;
    
    return 0;
}