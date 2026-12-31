#include<iostream>
#include<string>
#include<string_view>
using namespace std;

 void display(string_view str) //here data is not copied it owning the main string name
{
    cout<<str<<endl;
}
int main()
{
    cout<<endl;
    cout<<"std::string_view is lightweight, non owning view of a string.\nIt allow us to access and read string without copying the actual string"<<endl;
    cout<<endl;

   
    string name = "Nikhat";
    display(name);

    return 0;
}