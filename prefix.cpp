#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N=1e5+10;
    vector<int>arr(N);
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        for(int i=1; i<=n; i++)
            cin>>arr[i];
        int q;
        cin>>q;
        while(q--){
            int l,r;
            cin>>l>>r;
            long long sum=0;
            for(int i=l; i<=r; i++)
                sum+=arr[i];
              
            cout<<sum<<endl;
        }

    }
    

    return 0;
}