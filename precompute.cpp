#include <bits/stdc++.h>
using namespace std;

int main()
{
    int mod = 1e5 + 10;
    int m=1e9+7;
    vector<long long> fact(mod);
    fact[0] = fact[1] = 1;
    for (int i = 2; i <= mod; i++)
        fact[i] = (fact[i - 1] * i)%m;

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        cout << fact[n] << endl;
    }

    return 0;
}