#include<iostream>
using namespace std;

int main()
{
    char ch = 'A';
    int ASCII_value = static_cast<int>(ch);

    cout<<"ASCII value of A : "<<ASCII_value<<endl;

    int i = 67;
    char ch1 = static_cast<char>(i);

    cout<<"Charcter whose ASCII value is 67 : "<<ch1<<endl;
    return 0;
}