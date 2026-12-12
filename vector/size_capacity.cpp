#include<iostream>
#include<vector>

using namespace std;

int main()
{
    vector<int> v ={1,2,3};

    cout<<"Size"<<v.size()<<endl;               //3 because 3 elements
    cout<<"Capacity"<<v.capacity()<<endl;       //3 because initialize at the time of creation not one by one

    v.push_back(4);                             //capacity reaches so 3*2 6 size memory allocated 

    cout<<"Size"<<v.size()<<endl;               //4
    cout<<"Capacity"<<v.capacity()<<endl;       //6
    cout<<endl;
    ///////////////////////////////////////////////////////////////////////////


    vector<int> vec = {10,20,30};

    vec.reserve(1000);

    cout<<"Size"<<vec.size()<<endl;               
    cout<<"Capacity"<<vec.capacity()<<endl; 
    cout<<endl;
    ///////////////////////////////////////////////////////////////////////////

    cout<<"Insert element at a particular position"<<endl;
    vector<int> vec1 = {1,2,3,4,5};
    for(auto x : vec1)
        cout<< x<<" ";

    cout<<endl;

    int k = 4; //position
    int value = 100;

    cout<<"position : "<<k<<endl;
    cout<<"value : "<<value<<endl;
    vec1.insert(vec1.begin()+k,value);
    for(auto x : vec1)
        cout<< x<<" ";

    cout<<endl;
    return 0;
}