
#include <iostream>
#include <optional>

using namespace std;

optional<int> findNuminArray(int arr[], int n, int target)
{
    for(int i = 0; i < n; i++)
    {
        if(arr[i] == target)
        {
            return i;
        }
    }

    return nullopt;
}

int main()
{
    int arr[] = {10, 20, 30, 40, 50, 60};

    optional<int> result = findNuminArray(arr, 6, 30);

    if(result.has_value())
        cout << "Index of element: " << result.value() << endl;
    else
        cout << "Element Not Found" << endl;

    result = findNuminArray(arr, 6, 70);

    if(result.has_value())
        cout << "Index of element: " << result.value() << endl;
    else
        cout << "Element Not Found" << endl;

    return 0;
}
