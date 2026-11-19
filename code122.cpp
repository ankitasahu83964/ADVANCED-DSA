
#include <iostream>
#include <vector>
using namespace std;

int removeDuplicates(vector<int>& nums) {
    if(nums.size() == 0) {
        return 0;
    }

    int j = 0;

    for(int i = 1; i < nums.size(); i++) {
        if(nums[i] != nums[j]) {
            j++;
            nums[j] = nums[i];
        }
    }

    return j + 1;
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

    int k = removeDuplicates(nums);

    cout << "Unique elements: ";

    for(int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }

    cout << "\nTotal unique elements: " << k;

    return 0;
}
