#include<iostream>

using namespace std;

class shallowcopy
{
    int* ptr;
    int size;

    public:

    shallowcopy(int size):size(size) , ptr(new int[size])
    {
        for(int iNo = 0; iNo < size; iNo++)
        {
            ptr[iNo] = iNo + 1;
        }
    }

    shallowcopy(const shallowcopy& obj)
    {
        cout<<"shallowcopy copy constructor"<<endl;
        size = obj.size;
        ptr = obj.ptr;
    }

    shallowcopy& operator=(const shallowcopy& obj)
    {
        cout<<"shallowcopy copy Assignment"<<endl;
        if(this != &obj)
        {
            delete []ptr;

            size = obj.size;
            ptr = obj.ptr;
        }
        return *this;
    }

    ~shallowcopy()
    {
        delete []ptr;
    }

    void display()
    {
        for(int iNo = 0; iNo < size; iNo++)
        {
            cout<<ptr[iNo]<< " ";
        }
        cout<<endl;
    }
    void modify()
    {
        ptr[0] = 100;
    }
};

class deepcopy
{
    int* ptr;
    int size;

    public:

    deepcopy(int size): size(size),ptr(new int[size])
    {
        for(int iNo = 0; iNo < size; iNo++)
        {
            ptr[iNo] = iNo + 2;
        }

    }

    deepcopy(const deepcopy& obj)
    {
        cout<<"deepcopy copy Constructor"<<endl;
        size = obj.size;
        ptr = new int[size];

        for(int i = 0; i<size; i++)
        {
            ptr[i] = obj.ptr[i];
        }

    }

    deepcopy& operator=(const deepcopy& obj)
    {
        cout<<"deepcopy copy Assignment"<<endl;
        if(this != &obj)
        {
            delete []ptr;

            size = obj.size;
            ptr = new int[size];

            for(int i = 0; i<size; i++)
            {
                ptr[i] = obj.ptr[i];
            }
        }
        return *this;
    }
    ~deepcopy()
    {
        delete []ptr;
    }

    void display()
    {
        for(int iNo = 0; iNo < size; iNo++)
        {
            cout<<ptr[iNo]<< " ";
        }
        cout<<endl;
    }

    void modify()
    {
        ptr[0] = 100;
    }
};

int main()
{
     cout << "\n----- SHALLOW COPY -----" << endl;

    shallowcopy obj1(5);

    shallowcopy obj2 = obj1;

    cout << "Original: ";
    obj1.display();

    cout << "Copied: ";
    obj2.display();

    obj1.modify();

    cout << "After modifying original:" << endl;

    cout << "Original: ";
    obj1.display();

    cout << "Copied: ";
    obj2.display();


    cout << "\n----- SHALLOW ASSIGNMENT -----" << endl;

    shallowcopy obj3(2);

    obj3 = obj1;

    cout << "Original: ";
    obj1.display();

    cout << "Assigned: ";
    obj3.display();


    cout << "\n----- DEEP COPY -----" << endl;

    deepcopy obj4(5);

    deepcopy obj5 = obj4;

    cout << "Original: ";
    obj4.display();

    cout << "Copied: ";
    obj5.display();

    obj4.modify();

    cout << "After modifying original:" << endl;

    cout << "Original: ";
    obj4.display();

    cout << "Copied: ";
    obj5.display();


    cout << "\n----- DEEP ASSIGNMENT -----" << endl;

    deepcopy obj6(2);

    obj6 = obj5;

    cout << "Source: ";
    obj5.display();

    cout << "Destination: ";
    obj6.display();

    return 0;
}