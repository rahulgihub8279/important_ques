#include<bits/stdc++.h>
using namespace std;

int totalSum(vector<int>arr){
    int ans=0;
    for(int i=0; i<arr.size(); i++){
        ans+=arr[i]*(i+1)*(arr.size()-i);
    }
    return ans;
}

int totalSum2(vector<int>arr){
    int ans=0;
    for(int i=0; i<arr.size(); i++){
        int sum=0;
        for(int j=i; j<arr.size(); j++){
            sum+=arr[j];
            ans+=sum;
        }
    }
    return ans;
}



int main(){
    
    vector<int>arr={5,3,-1,8};
    cout<<totalSum2(arr)<<endl;
    
    return 0;
}