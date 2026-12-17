#include<iostream>
#include<utility>
using namespace std;

template <typename T>

class sharedptr
{
    T* ptr;
    int* refcount = nullptr;

    public:

    sharedptr(T* p):ptr(p), refcount(p ? new int(1) : nullptr)
    {
        cout<<"Parameterized Constructor"<<endl;
    }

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

    sharedptr& operator= (const sharedptr& obj)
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

    ~sharedptr()
    {
        release();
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
        return 0;
    }

};

int main()
{

    sharedptr<int> p1(new int(100));
    cout<< p1.getcount() <<endl;

    sharedptr<int> p2 = p1;
    cout<<p1.getcount()<<endl;

    {
        sharedptr<int> p3 = p1;
        cout<<p1.getcount()<<endl;

        p2 = p1;
    
    }
    cout<<p1.getcount()<<endl;

    return 0;

}