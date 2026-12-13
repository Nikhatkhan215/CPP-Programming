#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int> vec = {10,20,30};
    cout << "Capacity: " << vec.capacity() << endl;
    auto it = vec.begin() +1;

    cout<< *it<<endl;

    vec.push_back(40);  //when we insert an elemt there is chance that itterator become a invalid due to reallocation
    cout << "Capacity: " << vec.capacity() << endl;
    cout<< *it<<endl;
}