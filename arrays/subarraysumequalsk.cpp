#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        int count=0;
        vector<int> ps(n,0);
        int s=0;
        for(int i=0;i<n;i++){
            s+=nums[i];
            ps[i]=s;
        }
        unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            if(ps[i]==k){
                count++;
            }
            int target=ps[i]-k;
            if(m.find(target)!=m.end()){
                count+=m[target];
            }
            if(m.find(ps[i])==m.end()){
                m[ps[i]]=0;
            }
            m[ps[i]]++;
        }
        return count;
    }
};