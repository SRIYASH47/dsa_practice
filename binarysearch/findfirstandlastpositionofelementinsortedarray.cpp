#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
       int n=nums.size();
       int l=0,h=n-1;
       vector<int>ans(2,-1);
       while(l<=h){
        int mid=l+(h-l)/2;
        if(nums[mid]==target){
            if(mid==0){
                ans[0]=mid;
                break;
            }
            else if(nums[mid]>nums[mid-1]){
                ans[0]=mid;
                break;
            }
            else{
                h=mid-1;
            }
        }
        else if(nums[mid]>target){
            h=mid-1;
        }
        else {
            l=mid+1;
        }
       } 
       if(ans[0]==-1){
        return {-1,-1};
       }
       l=0,h=n-1;
       while(l<=h){
        int mid=l+(h-l)/2;
        if(nums[mid]==target){
            if(mid==n-1){
                ans[1]=mid;
                break;
            }
            else if(nums[mid]<nums[mid+1]){
                ans[1]=mid;
                break;
            }
            else{
                l=mid+1;
            }
        }
        else if(nums[mid]>target){
            h=mid-1;
        }
        else {
            l=mid+1;
        }
       } 
    return ans;
    }
};