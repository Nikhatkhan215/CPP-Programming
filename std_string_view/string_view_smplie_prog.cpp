
#include <iostream>
#include <string>
#include <string_view>

using namespace std;

int main()
{
    string str = "Hello World";

    string_view sv = str;

    cout << sv << endl;

    cout << sv.data() << endl;
    cout << sv.size() << endl;

    cout << "sv.remove_prefix(6);" << endl;
    sv.remove_prefix(6);
    cout << sv << endl;

    cout << "sv.remove_suffix(2);" << endl;
    sv.remove_suffix(2);
    cout << sv << endl;

    cout << "string_view result = sv.substr(0, 4);" << endl;
    string_view result = sv.substr(0, 4);
    cout << result << endl;

    return 0;
}
