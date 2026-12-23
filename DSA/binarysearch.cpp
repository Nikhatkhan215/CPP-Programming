#include<iostream>
#include<vector>

using namespace std;

int binarySearch(vector<int> &arr, int target)
{
    int start = 0; 
    int end  = arr.size()-1;

    while(start <= end)
    {
        int mid = start + (end - start)/2;

        if(arr[mid] > target)
            end = mid - 1;
        else if(arr[mid] < target)
            start = mid + 1;
        else
            return mid;
    }
    return -1;
}

int main()
{
    vector<int>vec = {-1,0,3,5,9,12};
    cout<<"index : " <<binarySearch(vec, 9)<<endl;

    return 0;
}