class Solution
{
public:
    void rearrange(vector<int> &arr, int x)
    {
        int n = arr.size();
        vector<int> temp(n);
        vector<pair<int, int>> vp;
        for (int i = 0; i < n; i++)
        {
            temp[i] = arr[i];
            int absdiff = abs(x - arr[i]);
            vp.push_back({absdiff, i});
        }
        sort(vp.begin(), vp.end());
        for (int i = 0; i < n; i++)
        {
            arr[i] = temp[vp[i].second];
        }
        return;
    }
};