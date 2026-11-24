#include<iostream>
#include<vector>
#include<algorithm>
#include <climits>
using namespace std;

int minSubArraySum(vector<int>arr){
    int minSum = INT_MAX;
    if(arr.size() == 0) return 0;
    int n = arr.size();
    for(int i = 0; i<n; i++){
        int sum = 0;
        for(int j = i; j<n; j++){
            sum+=arr[j];
            minSum = min(sum,minSum);
        }
    }

    return minSum;
}

int main(){
    int n;
    cout<<"Enter Total no of numbers: ";
    cin>>n;
    vector<int>nums;
    int val;
    for(int i = 0; i<n; i++){
        cout<<"Enter Value "<<i+1<<": ";
        cin>>val;
        nums.push_back(val);
    }

    int minSum = minSubArraySum(nums);
    cout<<"Minimum Subarray sum: "<<minSum<<endl;
    
    return 0;
}