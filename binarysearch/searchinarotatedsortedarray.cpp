#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l=0;
        int n=nums.size();
        int m=-1,h=n-1;
        while(l<=h){
            m=l+(h-l)/2;
            if(nums[m]==target){
                return m;
            }
            else if(nums[l]<=nums[m]){
                if(target>=nums[l]&&target<=nums[m]){
                    h=m-1;
                }
                else{
                    l=m+1;
                }
            }
            else {
                if(target>=nums[m]&&target<=nums[h]){
                    l=m+1;
                }
               else{
                h=m-1;
               }
            }
        }
        return -1;
    }
};