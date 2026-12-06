#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int low=0,high=nums.size()-1,mid;
        if(high==0){
            return nums[0];
        }
        while(low<=high){
            mid=low+(high-low)/2;
            if(mid==0&&nums[mid]!=nums[mid+1]){
                return nums[mid];
            }
            if(mid==nums.size()-1&&nums[mid]!=nums[mid-1]){
                return nums[mid];
            }
            if(nums[mid]>nums[mid-1]&&nums[mid]<nums[mid+1]){
                return nums[mid];
            }  
            else if(nums[mid]==nums[mid-1]){
                if(mid%2!=0){
                    low=mid+1;
                }
                else{
                    high=mid-1;
                }
            }
            else{
                if(mid%2==0){
                    low=mid+1;
                }
                else{
                    high=mid-1;
                }
            }     
        }
        return -1;
    }
};