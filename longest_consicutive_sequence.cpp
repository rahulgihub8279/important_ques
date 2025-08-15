#include<bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int longestConsecutive(vector<int> &nums)
    {
        if (nums.size() == 0)
            return 0;
        sort(nums.begin(), nums.end());
        int longest = 1, count = 1;
        int last_smaller = INT_MIN;
        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] - 1 == last_smaller)
            {
                count++;
                last_smaller = nums[i];
            }
            else if (nums[i] == last_smaller)
            {
                continue;
            }
            else if (nums[i] != last_smaller)
            {
                count = 1;
                last_smaller = nums[i];
            }
            longest = max(longest, count);
        }
        return longest;
    }
};

class Solution
{
public:
    int longestConsecutive(vector<int> &nums)
    {
        if (nums.size() == 0)
            return 0;
        unordered_set<int> st;
        int longest = 1;
        for (auto it : nums)
            st.insert(it);
        for (auto it : st)
        {
            if (st.find(it - 1) == st.end())
            {
                int count = 1;
                int element = it;
                while (st.find(element + 1) != st.end())
                {
                    count += 1;
                    element += 1;
                }
                longest = max(longest, count);
            }
        }

        return longest;
    }
};