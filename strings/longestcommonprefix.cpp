#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string mini=*(min_element(strs.begin(),strs.end()));
        int l=mini.length();
        string s="";
        int n=strs.size();
        int t=0;
        for(int i=0;i<l;i++){
            bool check=true;
            char c=mini[i];
            for(int j=0;j<n;j++){
                char ch=strs[j][t];
                if(ch!=c){
                   check=false;
                   break;
                }
            }
            if(check){
                s+=c;
            }
            else{
                break;
            }
            t++;
        }
        return s;
    }
};