#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

vector<int>suffixSum(vector<int>nums){
    int sum = 0;
    int n = nums.size();
    if(n == 0){
        return {};
    }

    for(int i = n-1; i>=0; i--){
        sum+=nums[i];
        nums[i] = sum-nums[i];
    }

    return nums;
}

int main(){
    int n;
    cout<<"Enter Size of Array: ";
    cin>>n;
    vector<int>nums;
    for(int i = 0; i<n; i++){
        int val;
        cout<<"Enter Value: ";
        cin>>val;
        nums.push_back(val);
    }

    vector<int>result = suffixSum(nums);
    for(int i:result){
        cout<<i<<" ";
    }

    cout<<endl;
    return 0;
}