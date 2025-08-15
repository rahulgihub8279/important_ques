class Solution
{
public:
    int fourSumCount(vector<int> &nums1, vector<int> &nums2, vector<int> &nums3, vector<int> &nums4)
    {
        unordered_map<int, int> mp;
        int n = nums1.size();
        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                int sum = nums3[i] + nums4[j];
                mp[sum]++;
            }
        }
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                int sum = nums1[i] + nums2[j];
                int target = -(sum);
                if (mp.find(target) != mp.end())
                    ans += mp[target];
            }
        }
        return ans;
    }
};