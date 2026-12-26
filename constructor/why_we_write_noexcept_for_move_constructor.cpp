
#include <iostream>
#include <vector>
using namespace std;

class MyClass {
public:
    int* data;

    MyClass(int value) {
        data = new int(value);
        cout << "Constructor: " << *data << endl;
    }

    MyClass(const MyClass& obj) {
        data = new int(*obj.data);
        cout << "Copy Constructor: " << *data << endl;
    }

    // Move Constructor with noexcept
    MyClass(MyClass&& obj) noexcept 
    {
        data = obj.data;
        obj.data = nullptr;

        cout << "Move Constructor: " << *data << endl;
    }

    MyClass& operator=(const MyClass& obj) {
        if (this != &obj) {
            delete data;
            data = new int(*obj.data);
        }

        cout << "Copy Assignment" << endl;
        return *this;
    }

    // Move Assignment with noexcept
    MyClass& operator=(MyClass&& obj) noexcept 
    {
        if (this != &obj) {
            delete data;

            data = obj.data;
            obj.data = nullptr;
        }

        cout << "Move Assignment" << endl;
        return *this;
    }

    ~MyClass() {
        delete data;
        cout << "Destructor" << endl;
    }
};

int main() {

    vector<MyClass> v;


    cout << "\n--- First push_back ---\n";
    v.push_back(MyClass(10));

    cout << "\n--- Second push_back ---\n";
    v.push_back(MyClass(20));

    cout<<endl;
    cout<<"If we remove noexcept then copy construct get call in second push back"<<endl;

    return 0;
}
