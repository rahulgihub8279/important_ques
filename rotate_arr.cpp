#include <bits/stdc++.h>
using namespace std;

void rotate(vector<int>& nums, int k) {
    int n = nums.size();
    reverse(nums.begin(), nums.end());
    reverse(nums.begin(), nums.begin() + k);
    reverse(nums.begin() + k, nums.end());
}

int kadens(vector<int> nums) {
    int maxsum = INT_MIN, curr = 0;
    for (int i = 0; i < nums.size(); i++) {
        curr += nums[i];
        maxsum = max(maxsum, curr);
        if (curr < 0) curr = 0;
    }
    return maxsum;
}

int main() {

    vector<int> nums = {5, -3, 5};
    int maxsum = INT_MIN;
    for (int i = 0; i < nums.size(); i++) {
        rotate(nums, 1);
        int ans = kadens(nums);
        maxsum = max(maxsum, ans);
    }
    cout << maxsum;

    return 0;
}