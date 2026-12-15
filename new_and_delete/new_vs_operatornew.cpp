#include<iostream>
using namespace std;

class test
{
    public:

    test()
    {
        cout<<"Default Constructor"<<endl;
    }

    ~test()
    {
        cout<<"Destructor"<<endl;
    }
};


int main()
{

    cout<<"----------new----------"<<endl;
    cout<<"new is an operator (new-expression) that allocates memory and constructs an object."<<endl;
    cout<<"test *ptr = new test();"<<endl;
    cout<<"delete ptr;"<<endl;
    cout<<endl;

    test *ptr = new test();         //allocate memory and call constructor
    delete ptr;                     //delete memory and call destructor

    cout<<"----------operator new----------"<<endl;
    cout<<"operator new is a memory allocation function that allocates raw memory but does not construct an object"<<endl;
    cout<<"void *vp = operator new(sizeof(test));"<<endl;
    cout<<"Memory allocated"<<endl;
    cout<<"operator delete (vp);"<<endl;
    cout<<endl;

    void *vp = operator new(sizeof(test));  //test* obj = (test*)operator new(sizeof(test));
    operator delete (vp);

    cout<<"----------operator new use ----------"<<endl;
   
    cout<<"Setp 1: Allocate memory "<<endl;
    cout<<" void *vptr = operator new (sizeof(test));"<<endl;
    cout<<endl;
    void *vptr = operator new (sizeof(test)); 

    cout<<"Step 2: placement new call constructor on already allocate memory"<<endl;
    cout<<" test *ptr2 = new (test)();"<<endl;
    cout<<endl;
    test *ptr2 = new (test)();              

    cout<<"Step 3: call Destructor"<<endl;
    cout<<"ptr2->~test();"<<endl;
    cout<<endl;
    ptr2->~test();                         

    cout<<"delete allocated memory"<<endl;
    cout<<"operator delete (vptr);"<<endl;
    cout<<endl;
    operator delete (vptr);                       

    return 0;
}