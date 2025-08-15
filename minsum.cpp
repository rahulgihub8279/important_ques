#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
   string minSum(vector<int> &arr)
   {
      sort(arr.begin(), arr.end());
      vector<int> a, b, ans;
      int n = arr.size();
      for (int i = 0; i < n; ++i)
      {
         if (i % 2 == 0)
            a.push_back(arr[i]);
         else
            b.push_back(arr[i]);
      }
      reverse(a.begin(), a.end());
      reverse(b.begin(), b.end());

      int j = 0, i = 0, carry = 0;
      while (i < a.size() || j < b.size() || carry)
      {
         int digit = carry;
         if (i < a.size())
            digit += a[i++];
         if (j < b.size())
            digit += b[j++];
         carry = digit / 10;
         ans.push_back(digit % 10);
      }
      reverse(ans.begin(), ans.end());
      i = 0;
      bool flag = true;
      string min_num = "";

      for (auto it : ans)
      {
         if (flag && it == 0)
            continue;
         flag = false;
         min_num += (it + '0');
      }

      return min_num.empty() ? "0" : min_num;
   }
};

int main()
{
   Solution s;
   vector<int> arr = {6, 8, 4, 5, 2, 3};
   string ans = s.minSum(arr);
   cout << ans << endl;

   return 0;
}
