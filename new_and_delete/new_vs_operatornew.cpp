#include <iostream>
#include <new>
using namespace std;

class test
{
    public:

    test()
    {
        cout << "Default Constructor" << endl;
    }

    ~test()
    {
        cout << "Destructor" << endl;
    }
};


int main()
{

    cout << "----------new----------" << endl;
    cout << "new is an operator (new-expression) that allocates memory and constructs an object." << endl;
    cout << "test *ptr = new test();" << endl;
    cout << "delete ptr;" << endl;
    cout << endl;

    test *ptr = new test();         // Allocate memory and call constructor
    delete ptr;                     // Call destructor and release memory

    cout << "----------operator new----------" << endl;
    cout << "operator new is a memory allocation function that allocates raw memory but does not construct an object." << endl;
    cout << "void *vp = operator new(sizeof(test));" << endl;
    cout << "Memory allocated" << endl;
    cout << "operator delete(vp);" << endl;
    cout << endl;

    void *vp = operator new(sizeof(test));  // Allocate raw memory
    operator delete(vp);                    // Release raw memory

    cout << "----------operator new use----------" << endl;

    cout << "Step 1: Allocate memory" << endl;
    cout << "void *vptr = operator new(sizeof(test));" << endl;
    cout << endl;

    void *vptr = operator new(sizeof(test));

    cout << "Step 2: Placement new call constructor on already allocated memory" << endl;
    cout << "test *ptr2 = new (vptr) test();" << endl;
    cout << endl;

    test *ptr2 = new (vptr) test();

    cout << "Step 3: Call Destructor" << endl;
    cout << "ptr2->~test();" << endl;
    cout << endl;

    ptr2->~test();

    cout << "Delete allocated memory" << endl;
    cout << "operator delete(vptr);" << endl;
    cout << endl;

    operator delete(vptr);

    return 0;
}