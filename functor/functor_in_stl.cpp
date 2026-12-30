#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class decending
{

    public:

    int operator()(int a,int b)
    {
        return a > b;
    }
};

int main()
{
    vector<int> vec = {10,85,75,96,42,3,6,45,96,14,25,63,85,47};

    sort(vec.begin(),vec.end(),decending());

    for(auto x : vec)
        cout<<x<<" ";
    return 0;
}