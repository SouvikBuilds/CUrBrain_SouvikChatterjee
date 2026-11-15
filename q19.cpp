#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

vector<int>rotateArray(vector<int>arr,int k){

    if(k<0){
        cout<<"K can't be negative."<<endl;
        return {};
    }
    int n = arr.size();
    k = k%n;

    reverse(arr.begin(),arr.end());


    int low = 0;
    int high = k-1;

    while(low<=high){
        swap(arr[low],arr[high]);
        low++;
        high--;
    }

    int lowElement = k;
    int highElement = n-1;

    while(lowElement <= highElement){
        swap(arr[lowElement],arr[highElement]);
        lowElement++;
        highElement--;
    }

    return arr;
}

int main(){
    int n;
    cout<<"Enter No of Elements: ";
    cin>>n;
    vector<int>nums;

    for(int i  = 0; i<n; i++){
        int val;
        cout<<"Enter Value: ";
        cin>>val;
        nums.push_back(val);
    }

    int k;
    cout<<"Enter val of k: ";
    cin>>k;
    vector<int>rotatedNums = rotateArray(nums,k);
    for(int i:rotatedNums){
        cout<<i<<" ";
    }

    cout<<endl;
    return 0;
}