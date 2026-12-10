#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int>segEvens(vector<int>&arr){
    if(arr.size() == 0) return {};
    int slow = 0;
    for (int i = 0; i<arr.size(); i++){
        if(arr[i]%2 == 0){
            swap(arr[slow],arr[i]);
            slow++;
        }
    }

    return arr;
}
int main(){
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

    segEvens(arr);
    for(int i :arr){
        cout<<i<<" ";
    }
    return 0;
}