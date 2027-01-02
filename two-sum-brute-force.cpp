// Two Sum (brute force)
// Approach: check every pair (i, j); if nums[i] + nums[j] == target, return {i, j}.
// Time: O(n^2), Space: O(1)
#include <bits/stdc++.h>
using namespace std;
vector<int> twoSum(vector<int>& nums, int target) {
    int n = nums.size();
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (nums[i] + nums[j] == target) return {i, j};
    return {};
}
int main() {
    vector<int> nums = {2, 7, 11, 15};
    vector<int> ans = twoSum(nums, 9);
    cout << ans[0] << " " << ans[1] << endl; // 0 1
    return 0;
}
