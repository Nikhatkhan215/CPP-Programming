#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int> vec={10,20,5,20,8,10};
    cout<<"before sorting"<<endl;
    for(auto x: vec)
        cout<<x<<" ";
        cout<<endl;

    cout<<"after sorting"<<endl;
    std::sort(vec.begin(),vec.end());
    for(auto x: vec)
        cout<<x<<" ";
        cout<<endl;
    
    auto it = unique(vec.begin(),vec.end()); //returns new end 
    vec.erase(it,vec.end()); //new end set now only unique no present in vector
    cout<<"after removeing duplicate elements"<<endl;
    for(auto x: vec)
        cout<<x<<" ";
        cout<<endl;

    if(vec.size() >= 2)
        cout<<"second largest distinct : "<<*(vec.end()-2);
    else
        cout<<"no second largest element"<<endl;

    return 0;

}