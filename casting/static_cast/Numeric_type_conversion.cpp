#include<iostream>

using namespace std;

int main()
{

    int a = 10;
    float b = static_cast<float>(a);
    cout <<"int a = 10; \nstatic_cast<float>(a);" <<"b : "<<b<<endl;;  


    float c = 10.75;
    int d = static_cast<int>(c);
    cout  <<"int c = 10.75; \nstatic_cast<int>(c);" <<"d : "<< d<<endl;  

    return 0;
}