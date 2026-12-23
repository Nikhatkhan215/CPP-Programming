
#include<iostream>
using namespace std;

int main()
{
    int arr[] = {10,20,30};
    int arr2[] = {70,80,90};

    cout << "-------------Pointer--------------" << endl;

    cout << "int *ptr = nullptr\n";
    cout << "Here we initialized pointer to nullptr" << endl;

    int *ptr = nullptr;

    cout << "\nptr = arr\n";
    cout << "We assigned the address of arr[0] to ptr" << endl;

    ptr = arr;

    cout << "\nWe can do arithmetic operations on pointers" << endl;
    cout << "*(ptr + 1) will print the 1st index element" << endl;
    cout << *(ptr + 1) << endl;

    cout << "ptr address : " << ptr << endl;

    cout << "\nptr = arr2\n";
    cout << "Now ptr is pointing to arr2" << endl;

    ptr = arr2;

    cout << "ptr address : " << ptr << endl;
    cout << "*(ptr + 1) : " << *(ptr + 1) << endl;


    cout << "\n-------------Reference--------------" << endl;

    cout << "A reference cannot be initialized to nullptr" << endl;

    cout << "int (&ref)[3] = arr\n";
    cout << "Here ref is referring to the entire arr array" << endl;

    int (&ref)[3] = arr;

    cout << "\nAccessing array elements using reference" << endl;
    cout << "ref[1] : " << ref[1] << endl;

    cout << "Reference address : " << &ref << endl;

    cout << "\nref = arr2\n";
    cout << "We cannot reassign a reference to another array" << endl;

    // ref = arr2;  // Invalid: arrays cannot be assigned

    cout << "Reference still refers to arr" << endl;

    cout << "ref[0] : " << ref[0] << endl;

    // Modifying the original array through reference
    ref[0] = 100;

    cout << "After modifying ref[0]:" << endl;
    cout << "arr[0] : " << arr[0] << endl;

    return 0;
}
