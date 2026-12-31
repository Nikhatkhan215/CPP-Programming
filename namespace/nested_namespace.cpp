
#include <iostream>

using namespace std;

// Traditional nested namespace
namespace vehical {
    namespace car {
        namespace engin {

            class demo
            {
            public:
                void display()
                {
                    cout<<"-------------------------------"<<endl;
                    cout << "Traditional nested namespace" << endl;
                    cout<<"-------------------------------"<<endl;
                }
            };

        }
    }
}

// C++17 nested namespace definition
namespace vehical::car::engin {

    class demo2
    {
    public:
        void display()
        {
            cout<<"-------------------------------"<<endl;
            cout << "C++17 nested namespace" << endl;
            cout<<"-------------------------------"<<endl;
        }
    };

}

int main()
{
    vehical::car::engin::demo obj1;
    obj1.display();

    vehical::car::engin::demo2 obj2;
    obj2.display();

    return 0;
}
