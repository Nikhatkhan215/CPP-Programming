#include<iostream>
using namespace std;


class base{
    int a,b;
    public:

    base& seta(int a)
    {
        this->a = a;
        return *this;
    }

    base& setb(int b)
    {
        this->b = b;
        return *this;
    }

    void print()
    {
        cout<<"a : "<<a<<" "<<"b : "<<b<<endl;
    }
};
int main()
{
    cout<<endl<<endl;
    cout<<"To achive function chaining we need to return the refrence of that object"<<endl;
    cout<<"if dont return the object as refrence the next updated value will not refelect on first object"<<endl;
    cout<<"------------------------------------------------------------"<<endl<<endl<<endl;
    base obj;
    obj.seta(10).setb(20).print();
    
    return 0;
}