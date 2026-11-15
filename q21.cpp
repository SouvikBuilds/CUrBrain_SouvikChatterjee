#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>

using namespace std;

bool searchValue(vector<int>nums,int val){
    bool flag = false;
    for(int i:nums){
        if(i == val){
            flag = true;
            break;
        }
    }

    return flag;
}
vector<int>deleteFirstOccurence(vector<int>nums,int val){
    int n = nums.size();
    if(nums.size() == 0){
        return {};
    }

    if(searchValue(nums,val) == false){
        cout<<"Value not found."<<endl;
        return {};
    }


    auto it = find(nums.begin(),nums.end(),val);
    nums.erase(it);

    return nums;
}

int main(){
    int n;
    cout<<"Enter Total Count of Numbers: ";
    cin>>n;
    vector<int>nums;
    for(int i = 0; i<n; i++){
        int val;
        cout<<"Enter Number "<<i+1<<": ";
        cin>>val;
        nums.push_back(val);
    }

    int val;
    cout<<"Enter Value: ";
    cin>>val;

    vector<int>resultNums = deleteFirstOccurence(nums,val);
    for(int i:resultNums){
        cout<<i<<" ";
    }

    cout<<endl;
    return 0;
}