
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool containsDuplicate(vector<int>& nums) {
    sort(nums.begin(), nums.end());

    for(int i = 1; i < nums.size(); i++) {
        if(nums[i] == nums[i - 1]) {
            return true;
        }
    }

    return false;
}

int main() {
    int n;

    cout << "Enter size of array: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter array elements: ";

    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    if(containsDuplicate(nums)) {
        cout << "Duplicate element found";
    }
    else {
        cout << "No duplicate element";
    }

    return 0;
}
