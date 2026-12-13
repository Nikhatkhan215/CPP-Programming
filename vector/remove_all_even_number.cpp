#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    vector<int> vec = {1,2,3,4,5,6};
    vec.erase(remove_if(vec.begin(),vec.end(), [](int i){return i % 2 == 0;})
                ,vec.end());

    for(auto x: vec)
        cout<< x << " ";
    return 0;
}

/*
int main()
{

    vector<int> vec = {1,2,3,4,5,6};

    for(auto i = vec.begin(); i != vec.end();)
    {
        if(*(i) % 2 == 0)
            i =  vec.erase(i);  //it returns next valid iterator 
        else
            i++;    
    }

    for(auto x: vec)
        cout<< x << " ";

    return 0;
}
*/