#include<bits/stdc++.h>
using namespace std;

void findqry(vector<vector<int>>&qry,vector<int>&pref){
    for(int i=0; i<qry.size(); i++){
        int l=qry[i][0], r=qry[i][1];
        if(l>0){
            int value=pref[r]-pref[l-1];
            cout<<value<<" ";
        }
        else{
            cout<<pref[r]<<" ";
        }
    }
}

int main(){ 

    vector<int>nums={-2,7,3,5,6,3,9,-8,4,2};
    vector<int>pref(nums.size());
    pref[0]=nums[0];
    for(int i=1; i<nums.size(); i++){
        pref[i]=pref[i-1]+nums[i];
    }
    for(auto it:pref){
        cout<<it<<" ";
    }
    vector<vector<int>>qry={{4,8},{3,7},{1,3}};
    cout<<"\n";
    findqry(qry,pref);

    return 0;
}