#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int> vec ={1,2,3,4,5};
    int k = 7;

   k=k%vec.size(); //to ensure that the no of rotations never exceeds the vectors size()

    rotate(vec.begin(),vec.begin()+ k,vec.end());
    for(auto x: vec)
        cout<<x<<" ";

    return 0;
}

//left_rotate  rotate(v.begin(), v.begin()+k, v.end());

//right_rotate  rotate(v.begin(), v.begin()-k, v.end());