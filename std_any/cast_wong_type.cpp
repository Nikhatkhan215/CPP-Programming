#include<iostream>
#include<any>

using namespace std;

int main()
{
    any value = 100;

    int result = any_cast<string>(value);

    cout<<result<<endl;

    int rs = any_cast<int>(value);

    cout<<rs<<endl;
    
    return 0;
}