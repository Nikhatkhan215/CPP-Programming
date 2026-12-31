#include<iostream>
#include<any>

using namespace std;

int main()
{
    any value;

    value = 10;
    cout<<"int : "<<any_cast<int>(value)<<endl;

    value = string("Nikhat");
    cout<<"string : "<<any_cast<string>(value)<<endl;

    value =60.60;
    cout<<"double : "<<any_cast<double>(value)<<endl;
    
    return 0;
}