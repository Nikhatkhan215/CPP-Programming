#include<iostream>
#include<thread>
#include<vector>
using namespace std;

int vec_sum(vector<int> &vec)
{
    int sum = 0;
    for(auto x: vec)
        sum += x;

    cout<<"sum of vector : "<<sum<<endl;
    return sum;
}
int main()
{
    vector<int> vec = {10,20,30,40,50,60};

    std::thread t1(vec_sum,std::ref(vec));
    t1.join();
    
    return 0;

}