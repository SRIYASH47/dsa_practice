#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
       int p= nums1.size();
       int q= nums2.size();
       sort(nums1.begin(),nums1.end());
       sort(nums2.begin(),nums2.end());
        int i=0,j=0;
        vector<int> ans;
        while(i<p&&j<q){
            if(nums1[i]==nums2[j]){
                ans.push_back(nums1[i]);
                i++;
                j++;
            }
            else if(nums1[i]<nums2[j]){
                i++;
            }
            else{
                j++;
            }
        }
        return ans;
    }
};