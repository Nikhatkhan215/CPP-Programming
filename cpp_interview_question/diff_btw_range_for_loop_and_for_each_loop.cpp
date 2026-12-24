#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main()
{
    vector<int> vec = {1,2,3,4,5};

   cout<<"Range Based For loop"<<endl;
   cout<<"loop execute for each element"<<endl;

    cout<<"Ranged for loop"<<endl;
    for(auto x : vec)
        cout<<x<<"";
    cout<<endl;



    cout<<"Use for_each() when:"<<endl;
    cout<<"You want to apply a callable to every element."<<endl;
    cout<<"You want to pass a lambda or function object."<<endl;
    
    cout<<"for each loop"<<endl;
    for_each(vec.begin(),vec.end(),[](int x){
        cout<<x<<"";
    });
    cout<<endl;

    cout<<"for each loop with some element"<<endl;
    for_each(vec.begin() + 1,vec.end()-1,[](int x){
        cout<<x<<"";
    });
    cout<<endl;
    
    

    return 0;
}
