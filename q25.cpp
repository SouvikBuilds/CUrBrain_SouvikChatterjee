#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>

using namespace std;

vector<int> findArray(vector<int> temp, int target) {
    int low = 0;
    int high = temp.size() - 1;

    vector<int> tupleTemp;
    int bestDiff = INT_MAX;

    while(low < high) {
        int currentSum = temp[low] + temp[high];
        int currentDiff = abs(currentSum - target);

        if(currentDiff < bestDiff) {
            bestDiff = currentDiff;
            tupleTemp.clear();
            tupleTemp.push_back(temp[low]);
            tupleTemp.push_back(temp[high]);
        }

        if(currentSum < target) {
            low++;
        }
        else if(currentSum > target) {
            high--;
        }
        else {
            break;
        }
    }

    return tupleTemp;
}
int main() {
    int n, target;

    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums;

    for(int i = 0; i < n; i++) {
        int val;
        cout << "Enter value " << i + 1 << ": ";
        cin >> val;
        nums.push_back(val);
    }

    sort(nums.begin(), nums.end());

    cout << "Enter target: ";
    cin >> target;

    vector<int> result = findArray(nums, target);

    cout << "Closest pair: ";
    for(int num : result) {
        cout << num << " ";
    }

    cout << endl;

    return 0;
}