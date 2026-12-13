#include<iostream>
#include<vector>
#include<algorithm>
#include<utility>

using namespace std;
int main()
{
    vector<int>vec = {1,2,3,4,5,6,7,8};
    int n = 5;

    vector<int>vec1;
    for(int i = 0 ; i<vec.size(); i++)
    {
        if(vec[i] <= n)
            vec1.push_back(vec[i]);
        
    }

    sort(vec1.rbegin(), vec1.rend());
    for(auto x : vec1)
        cout<< x<<" ";
        
    
    return 0;

}