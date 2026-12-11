#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(),nums1.end());
        sort(nums2.begin(),nums2.end());
        nums1.erase(unique(nums1.begin(),nums1.end()),nums1.end());
        nums2.erase(unique(nums2.begin(),nums2.end()),nums2.end());
        int i=nums1.size()-1;
        int j=nums2.size()-1;
        vector<int>ans;
        while(i>=0&&j>=0){
            if(nums1[i]==nums2[j]){
                ans.push_back(nums1[i]);
                i--;
                j--;
            }
            else if(nums1[i]>nums2[j]){
                i--;
            }
            else{
                j--;
            }
        }
        return ans;
    }
};