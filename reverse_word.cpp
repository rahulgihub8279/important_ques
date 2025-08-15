#include<bits/stdc++.h>
using namespace std;

string reverse_word(string s){
    reverse(s.begin(),s.end());
    int i=0,l=0,r=0;
    while(i<s.length()){
        while(s[i]!=' ' && i<s.length()){
            s[r++]=s[i++];
        }
        if(l<r){
            reverse(s.begin()+l,s.begin()+r);
            s[r++]=' ';
            l=r;
        }
        i++;
    }
    return s.substr(0,r-1);
}

int main(){

    string s="  hello world    ram";
    cout<<reverse_word(s);
    
    
    return 0;
}