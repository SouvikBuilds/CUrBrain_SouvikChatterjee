#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


vector<int>mergeSortedArrays(vector<int>m, vector<int>n, int length1, int length2){
    if(m.size() == 0 && n.size() == 0){
        return {};
    }else if(m.size() == 0 && n.size() != 0){
        return n;
    }else if(m.size() != 0 && n.size() == 0){
        return m;
    }

    
    for(int i = 0; i<length2; i++){
        swap(m[length1+i],n[i]);
    }

    sort(m.begin(),m.end());

    return m;

}

int main(){
    vector<int>nums1 = {1,2,3,0,0,0};
    vector<int>nums2 = {2,5,6};
    vector<int>result = mergeSortedArrays(nums1,nums2,3,3);
    for(int i:result){
        cout<<i<<" ";
    }

    cout<<endl;
    return 0;
}