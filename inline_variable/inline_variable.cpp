#include<iostream>

using namespace std;

class test
{
    public:

    inline static int count = 0;

    test(){
        count++;
    }
};

int main()
{
    test obj1;
    test obj2;
    test obj3;

    cout<<obj3.count<<endl;
    
    return 0;
}