
#include<iostream>
#include<string>
using namespace std;

class calculate
{
public:

    /*int add(int i, int j = 10)
    {
        cout << "int add(int i, int j=10): "<<endl;
        cout << i + j << endl;
        return i + j;
    }*/

    int add(int i, int j)
    {
        cout << "int add(int i, int j): "<<endl;
        cout << i + j << endl;
        cout<<"---------------------------------"<<endl;
        return i + j;
    }

    double add(double i, double j)
    {
        cout << "double add(double i, double j): "<<endl;
        cout << i + j << endl;
        cout<<"---------------------------------"<<endl;
        return i + j;
    }

    int add(int i, double j)
    {
        cout << "int add(int i, double j): "<<endl;
        cout << i + j << endl;
        cout<<"---------------------------------"<<endl;
        return i + j;
    }

    int add(double i, int j)
    {
        cout << "int add(double i, int j): "<<endl;
        cout << i + j << endl;
        cout<<"---------------------------------"<<endl;
        return i + j;
    }

    string add(string str1, string str2)
    {
        cout << "string add(string str1, string str2): "<<endl;
        cout << str1 + str2 << endl;
        cout<<"---------------------------------"<<endl;
        return str1 + str2;
    }

    void show()
    {
        
        cout << "Non-const function void show()" << endl;
        cout<<"---------------------------------"<<endl;
    }

    void show() const
    {

        cout << "Const function void show() const" << endl;
        cout<<"---------------------------------"<<endl;
    }

    static int add(int i, int j,int k)
    {
        cout << "static int add(int i, int j,int k): "<<endl;
        cout << i + j + k<< endl;
        cout<<"---------------------------------"<<endl;
        return i + j + k;
    }

    static double add(double i, double j,double k)
    {
        cout << "static double add(double i, double j,double k): "<<endl;
        cout << i + j +k<< endl;
        cout<<"---------------------------------"<<endl;
        return i + j + k;
    }
};

int main()
{
    calculate obj;

    //obj.add(30);
    cout << "int add(int i, int j=10):cannot be overloaded on default parameter"<<endl;
    cout<<"---------------------------------"<<endl;
    obj.add(10, 20);
    obj.add(10.5, 20.5);
    obj.add(10, 20.5);
    obj.add(10.5, 20);
    obj.add(string("Hello "), string("World"));

    cout<<endl;
    cout<<"---------------function overloading Depending on const---------------"<<endl;
    obj.show();
    const calculate obj1;
    obj1.show();

    cout<<endl;
    cout<<"---------------function overloading Depending on static---------------"<<endl;
    calculate::add(10,20,30);
    calculate::add(10.10,20.20,30.30);
    return 0;
}
