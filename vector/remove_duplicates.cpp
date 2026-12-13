#include<iostream>
#include<vector>
#include<algorithm> //it has unique algorithm
using namespace std;

int main ()
{
    vector<int> vec = {1,2,2,3,4,4,5};
    //unique() compares consecutive elements and keeps only one occurrence of each consecutive value. 
    //and returns an iterator to the new logical end.
    vec.erase(unique(vec.begin(),vec.end()),vec.end());
    for(auto x: vec)
        std::cout<< x<<" ";

}
/*
int main()
{
    vector<int> vec = {1,2,2,3,4,4,5};

    for(auto i = vec.begin(); i+1 != vec.end();)
    {
        if(*i == *(i+1))
        {
          i =  vec.erase(i+1);
        }else{
             i++;
        }
    }
    for(auto x: vec)
        std::cout<< x<<" ";
}*/