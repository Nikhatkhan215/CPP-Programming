#include<iostream>
using namespace std;

class demo
{
    int *ptr;
    int size;

    public:

    ~demo()
    {
        delete []ptr;
    }
    
    demo(): ptr(nullptr),size(0)
    {
        cout<<"default constructor"<<endl;
    }

    demo(int n):ptr(new int[n]),size(n)
    {
        cout<<"parameterized constructor"<<endl;

    }

    demo(const demo& obj)
    {
        ptr = new int[obj.size];
        cout<<"copy constructor"<<endl;
        for(int i = 0; i<size; i++)
        {
            ptr[i] = i+1;
        }

        for(int i = 0; i<size; i++)
        {
            cout<<ptr[i]<<" ";
        }
        cout<<endl;
    }

    demo& operator=(const demo& obj)
    {
      
        cout<<"copy assignment constructor"<<endl;
        if(this != &obj)
        {
            delete []ptr;
            size = obj.size;
            ptr = new int[size];

            for(int i = 0; i<size; i++)
            {
                ptr[i] = obj.ptr[i];
            }

            for(int i = 0; i<size; i++)
            {
                cout<<ptr[i]<<" ";
            }
            cout<<endl;
        }

        return *this;
    }

    demo(demo &&obj)
    {
        cout<<"move constructor"<<endl;
        size = obj.size;
        ptr = obj.ptr;

        obj.ptr = nullptr;
        obj.size = 0;

        for(int i = 0; i<size; i++)
            {
                cout<<ptr[i]<<" ";
            }
            cout<<endl;

    }

    demo& operator=(demo &&obj)
    {
        cout<<"move assignment operator"<<endl;
        if(this != &obj)
        {
            size = obj.size;
            ptr = obj.ptr;

            obj.ptr = nullptr;
            obj.size = 0;

            for(int i = 0; i<size; i++)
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
    demo obj2 = obj1;
    demo obj3;
    obj3 = obj2;

    demo obj4(5);
    demo obj5 = std::move(obj4);

    demo obj6(5);
    obj6 = std::move(obj6);
    return 0;
}