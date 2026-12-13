#include<iostream>
using namespace std;

template <typename T>
class sharedptr
{
    T* ptr;
    int* refcount = nullptr;

    public:

    explicit shareptr(T* p):ptr(p), refcount(p ? new int(1) : nullptr)
    {}

    sharedptr(const sharedptr& obj)
    {
        cout<< "Copy Constructor"<<endl;
        ptr = obj.ptr;
        refcount = obj.refcount;

        if(refcount != nullptr)
        {
            ++(*refcount);
        }

    }

    sharedpt& operator= (const sharedptr& obj)
    {
        cout<<"Copy Assignment Operator"<<endl;
        if(this != &obj)
        {
            release();
            
            ptr = obj.ptr;
            refcount = obj.refcount;

            if(refcount != nullptr)
            {
                ++(*refcount);
            }

        }
        return *this;
    }

    void release()
    {
        if(refcount != nullptr)
            --(*refcount);

        if((*refcount) == 0)
        {
            delete refcount;
            delete ptr;

            refcount = nullptr;
            ptr = nullptr;
        }
    }
    
    T& operator*()
    {
        return *ptr;

    }

    T* operator->()
    {
        return ptr;
    }

    int getcount()
    {
        if(refcount != nullptr)
            return (*refcount);
    }

};

int main()
{
    return 0;

}