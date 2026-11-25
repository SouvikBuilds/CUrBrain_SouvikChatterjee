#include<iostream>
#include <algorithm>
#include <vector>
#include <climits>
#include <tuple>
using namespace std;

tuple<int,int>getTemp(vector<int>temperatures,int target){
    int low = 0;
    int high = temperatures.size()-1;
    
    int bestDiff = INT_MAX;
    tuple<int,int>wantedTemp = {0,0};


    while(low<=high){
        int currentSum = temperatures[low]+temperatures[high];
        int currentDifference = abs(target-currentSum);
        if(currentDifference<bestDiff){
            bestDiff = currentDifference;
            wantedTemp = {
                temperatures[low],
                temperatures[high]
            };
        } 
        
        if(currentSum<target){
            low++;
        }else if(currentSum>target){
            high--;
        }else{
            break;
        }
    }
    
    return wantedTemp;
    
}

int main(){
    int n;
    cout<<"Enter No of temperatures: ";
    cin>>n;

    vector<int>temp;

    for(int i = 0; i<n; i++){
        int val;
        cout<<"Enter Temperature "<<i+1<<": ";
        cin>>val;
        temp.push_back(val);
    }

    int target;
    cout<<"Enter value of target: ";
    cin>>target;

    tuple<int,int>result = getTemp(temp,target);
    cout<<"Temp 1: "<<get<0>(result)<<" "<<"Temp 2: "<<get<1>(result)<<endl;
    
    return 0;
}