#include<iostream>
using namespace std;

class base
{
    public:
    int i = 10;
    void show(base bobj)    
    {
        cout<<"In base show()"<<endl;
        cout<<"base i : "<<i<<endl;
    }
    
};

class derived : public base
{
    public:
    int j = 20;
    
    void show(base bobj) 
    {
        cout<<"In derived show()"<<endl;
        cout<<"base i : "<<bobj.i<<endl;
        //cout<<"derived j : "<<boj.j<<endl;            //error due to object slicing
    }
};

int main()
{
    
    derived dobj;
    base bobj = dobj;   //object slicing

    cout<<"Bfore calling : void show(const derived dobj)"<<endl;
    dobj.show(dobj);

    return 0;
}