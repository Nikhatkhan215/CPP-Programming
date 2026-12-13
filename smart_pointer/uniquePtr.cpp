#include<iostream>
using namespace std;

template <typename T>

class uniqueptr
{
    T* ptr;

    public:

    uniqueptr(T* p = nullptr):ptr(p)
    {
        cout<<"Parameterized Constructor"<<endl;

    }
    
    ~uniqueptr()
    {
        delete ptr;
    }

    uniqueptr(const uniqueptr& obj) = delete;
    uniqueptr& operator=(const uniqueptr& obj) = delete;

    uniqueptr(uniqueptr&& obj)
    {
        cout<<"Move Constructor"<<endl;

        ptr = obj.ptr;
        obj.ptr = nullptr;
    }

    uniqueptr& operator=(uniqueptr&& obj)
    {
        cout<<"Move Assignment Constructor"<<endl;

        if(this != &obj)
        {
            delete ptr;

            ptr = obj.ptr;
            obj.ptr = nullptr;
        }
        return *this;
    }


    T& operator*()
    {
        return *ptr;
    }
    
    T* operator->()
    {
        return ptr;
    }

    T* get()
    {
        return ptr;
    }

};

int main()
{
    uniqueptr<int>p1 = new int(100);

    uniqueptr<int>p2 = std::move(p1);

    if(p1.get() == nullptr)
        cout<<"P1 is nullptr"<<endl;

    return 0;
}