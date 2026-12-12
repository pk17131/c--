#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> numMap;
        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];
            if (numMap.count(complement)) {
                return {numMap[complement], i};
            }
            numMap[nums[i]] = i;
        }
        return {};
    }
};

int main() {
    Solution sol;

    // 1. Read the size of the array
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    // 2. Read the array elements
    vector<int> nums(n);
    cout << "Enter " << n << " numbers separated by spaces: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    // 3. Read the target sum
    int target;
    cout << "Enter the target sum: ";
    cin >> target;

    // 4. Call the function and print the output
    vector<int> result = sol.twoSum(nums, target);

    if (!result.empty()) {
        cout << "Indices: [" << result[0] << ", " << result[1] << "]" << endl;
    } else {
        cout << "No solution found." << endl;
    }

    return 0;
}
