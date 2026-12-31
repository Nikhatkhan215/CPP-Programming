#include <iostream>
#include <optional>

using namespace std;

int main()
{
    optional<int> value = 100;

    cout << "Before reset value is: "<<value.has_value() << endl;

    value.reset();

    cout <<"After reset value is: "<<value.has_value() << endl;

    return 0;
}