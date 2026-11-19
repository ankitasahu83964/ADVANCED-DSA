#include <iostream>
#include <vector>
using namespace std;

int removeElement(vector<int>& nums, int val) {
    int j = 0;

    for(int i = 0; i < nums.size(); i++) {
        if(nums[i] != val) {
            nums[j] = nums[i];
            j++;
        }
    }

    return j;
}

int main() {
    int n, val;

    cout << "Enter size of array: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Enter value to remove: ";
    cin >> val;

    int k = removeElement(nums, val);

    cout << "Array after removing element: ";

    for(int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }

    cout << "\nTotal remaining elements: " << k;

    return 0;
}
