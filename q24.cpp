#include<iostream>
#include<vector>
#include<algorithm>
#include <climits>
using namespace std;

int findShortestSubArray(vector<int>nums,int sum){
    int n = nums.size();
    vector<vector<int>>subArrays;
    for(int i = 0; i<n; i++){
        vector<int>subArray;
        for(int j = i; j<n; j++){
            subArray.push_back(nums[j]);
            subArrays.push_back(subArray);
        }

    }


    int minLength = INT_MAX;
    for(vector<int>i:subArrays){
        int subArraySum = 0;
        for(int num:i){
            subArraySum+=num;
        }

        if(subArraySum>=sum && i.size()<minLength){
            minLength = i.size();
        }
    }

    if(minLength == INT_MAX)
        return 0;

    return minLength;
    
}

int main(){
    int n;
    int sum;
    cout<<"Enter No of elements: ";
    cin>>n;
    vector<int>nums;
    for(int i = 0; i<n; i++){
        int val;
        cout<<"Enter Value: "<<i+1<<": ";
        cin>>val;
        nums.push_back(val);
    }

    cout<<"Enter Wanted Sum: ";
    cin>>sum;
    int minLength = findShortestSubArray(nums,sum);
    cout<<"Minimum Length of Subarray: "<<minLength<<endl;
    return 0;
}