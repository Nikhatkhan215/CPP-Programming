#include<iostream>
#include<string>
using namespace std;

class Demo
{
    int i;
    float f;
    string str;

public:

    /*
    demo(int i):i(i){}  //demo(int i):demo(i,0.0," ")

    demo(float f):f(f){}    //demo(float f):demo(0,f," ")

    demo(string str):str(str){} //demo(string str):demo(0,0.0,str)

    demo(int i, float f, string str):i(i), f(f), str(str){}
    */

    Demo(int i) : Demo(i, 0.0, " ") {}

    Demo(float f) : Demo(0, f, " ") {}

    Demo(string str) : Demo(0, 0.0, str) {}

    Demo(int i, float f, string str)
        : i(i), f(f), str(str) {

            cout<<i<<" "<<f<<" "<<str<<endl;
        }
};

int main()
{
    string str = "hello world!"; //uneccessaryly calling string class constructor and all
    cout<<str<<endl;

    cout<<"hello world!"<<endl;
////////////////////////////////////////////////////////////

    string a1 = "www.";
    string a2 = "google";
    string a3 = ".com";
    string mail = a1 + a2 + a3;
    cout<<mail<<endl;

    cout<<"www.google.com"<<endl;
////////////////////////////////////////////////////////////

    Demo obj3("Nikhat");

    return 0;
}