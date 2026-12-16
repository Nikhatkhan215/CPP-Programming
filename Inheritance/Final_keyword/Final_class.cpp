#include<iostream>
using namespace std;

class base final
{
    public:

    void show()
    {
        cout<<"In base show()"<<endl;
    }
};

// Compilation error: cannot inherit from final class
class derived : public base
{

};

int main()
{
    base obj;
    obj.show();
    return 0;
}