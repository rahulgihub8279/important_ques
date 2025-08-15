#include<bits/stdc++.h>
using namespace std;

int countArr(vector<int>&arr,int k){
    unordered_map<int,int>freq;
    int count=0,prefixsum=0;
    freq[0]=1;
    for(int i=0; i<arr.size(); i++){
        prefixsum+=arr[i];
        if(freq.find(prefixsum-k)!=freq.end()){
            count+=freq[prefixsum-k];
        }
        freq[prefixsum]++;
    }
    return count;
}

int main(){

    vector<int>arr={1,2,3,-3,1,1,1,4,2,-3};
    int k=3;
    cout<<countArr(arr,k)<<endl;

    return 0;
}