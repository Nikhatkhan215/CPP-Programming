#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main()
{
    vector<int> vec = {1,2,4,5,6};
    int n = 6;
    int sum = 0;

    for(auto x : vec)
        sum = sum + x;

    int total = n *(n+1) /2;

    cout << " missing number : "<< total-sum;

    return 0;
}
/*int main()
{
    vector<int> vec = {1,2,4,5,6};
    int n = 6;
    int sum = 0;

    for(int i = 1; i<=n;i++)
        sum = sum ^ i;

    cout << "After first loop: " << sum << endl;
    for(auto x : vec)
    {
        sum = sum ^ x;
    }
    cout << "After second loop: " << sum << endl;
    cout<<sum;


    return 0;
}*/