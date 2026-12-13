#include<iostream>
#include<string>
using namespace std;

class demo
{
    int iNo;
    float fNo;
    char ch;
    string str;
    int m_arr[5];
    public:
    demo()
    {
        cout<<"Default Constructor"<<endl;
    }

    demo(int i):iNo(i)
    {
        cout<<"Parameterized Constructor"<<endl;
    
    }
    demo(int i, float f,char c, string str, int *arr):iNo(i),fNo(f),ch(c),str(str),m_arr{}
    {
        cout<<iNo<<""<<endl;
        cout<<fNo<<""<<endl;
        cout<<ch<<""<<endl;
        cout<<str<<""<<endl;

        for(i = 0; i<5; i++)
            m_arr[i] = arr[i];
        for(i = 0; i<5; i++)
            cout<<m_arr[i]<<" ";
    }

    demo(const demo& obj)
    {
        cout<<"Copy Constructor"<<endl;

    }

    demo(demo&& obj)
    {
        cout<<"move Constructor"<<endl;
    }

    //below are assignment operator overloading not a constructor.
    //demo& operator=(const demo& obj) = delete;     copy assignment
    //demo& operator=(demo&& obj) = delete;          move assignment
};
int main()
{
    demo obj;         //Default Constructor
    demo obj1(10);      //Parameterized Constructor
    demo obj3 = obj;    //copy Constructor

    demo obj4 = std::move(obj1);        //move Constructor

    int iNo = 10;
    float fNo = 20.20;
    char ch = 'N';
    string str = "Nikhat";
    int m_arr[5]={1,2,3,4,5};
    demo obj5(iNo,fNo,ch,str,m_arr);
    return 0;
}