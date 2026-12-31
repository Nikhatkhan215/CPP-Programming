#include<iostream>
#include<string>
#include<string_view>

using namespace std;

class mystr
{
    public:

    string str;

    mystr(string str):str(str)
    {

    }

    mystr(const mystr& obj)
    {
        cout<<"copy constructor called which is uneccessary"<<endl;
        str = obj.str;
    }

};

void display(mystr obj)    //here string is copied.
{
    cout<<obj.str<<endl;
}

int main()
{
    mystr obj("abcdefghijklmnopqrstuvwxyz");

    display(obj);

    return 0;
}