#include <iostream>
#include <vector>
using namespace std;
bool getPrices(vector<int>&prices,int budget){
    int low = 0;
    int high = prices.size()-1;
    vector<int>ans;


    while(low<high){
        if(prices[low]+prices[high]<budget){
            low++;
        }else if(prices[low]+prices[high]>budget){
            high--;
        }else{
            return true;
        }
    }



    return false;

}

int main(){
    int budget;
    cout<<"Enter Budget: ";
    cin>>budget;
    int n;
    cout<<"Enter no of elements: ";
    cin>>n;
    vector<int>arr;
    for(int i = 0; i<n; i++){
        int val;
        cout<<"Enter element "<<i+1<<": ";
        cin>>val;
        arr.push_back(val);
    }

    bool result = getPrices(arr,budget);
    if(result){
        cout<<"True"<<endl;
    }else{
        cout<<"False"<<endl;
    }
    return 0;
}