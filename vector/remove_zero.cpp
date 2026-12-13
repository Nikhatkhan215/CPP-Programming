#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main()
{
    vector<int> vec = {0,1,0,3,12};

    int first = 0;
    for(int second = 0; second != vec.size(); second++)
    {
        if(vec[second] != 0)
        {
            swap(vec[first],vec[second]);
            first++;
        }
    }

    for(auto x : vec)
        cout<<x<< " ";
    return 0;
}