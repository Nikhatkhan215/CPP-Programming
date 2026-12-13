#include<iostream>

using namespace std;

class demo
{
    int *ptr;
    int size;

    public:

    ~demo()
    {
        cout<<"In destructor"<<endl;
        delete []ptr;
    }

    demo(int isize): size(isize), ptr(new int[isize]){
        cout<<"In Parameterized Constructor"<<endl;
        for(int i =0; i< size; i++)
        {
            ptr[i] = i+1;
        }
        for(int i = 0; i< size; i++)
        {
            cout<<ptr[i]<<" ";
        }
        cout<<endl;
    }

    demo(const demo& obj)
    {
        cout<<"In copy constructor"<<endl;
        size = obj.size;
        ptr = new int[size];
        for(int i = 0; i< size; i++)
        {
            ptr[i] = obj.ptr[i];
        }
        for(int i = 0; i< size; i++)
        {
            cout<<ptr[i]<<" ";
        }
        cout<<endl;
    }

    demo& operator=(const demo& obj)
    {
        cout<<"In Copy Assignment operator"<<endl;
        if(this != &obj)
        {
            delete []ptr;
            ptr = new int[obj.size];
            size = obj.size;
            for(int i = 0; i< size; i++)
            {
                ptr[i] = obj.ptr[i];
            }
            for(int i = 0; i< size; i++)
            {
                cout<<ptr[i]<<" ";
                
            }
            cout<<endl;
        }
        return *this;
    }


};
int main()
{
    demo obj1(5);
    {
        demo obj2(4);
    }
    demo obj2 = obj1;
    demo obj3(2);
    demo obj4(6);
    obj3 = obj4;
    return 0;
}