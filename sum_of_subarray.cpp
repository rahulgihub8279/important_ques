class Solution
{
public:
    int subarraySum(vector<int> &arr)
    {
        int n = arr.size(), total_sum = 0;
        for (int i = 0; i < n; i++)
        {
            int k = arr[i] * (n - i) * (i + 1);
            total_sum += k;
        }
        return total_sum;
    }
};