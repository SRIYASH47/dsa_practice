#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       vector<int> index;
       vector<int> num(nums);
       sort(num.begin(),num.end());
       int low=0;
       int a=0,b=0;
       int high=num.size()-1;
       while(low<high){
        if(num[low]+num[high]==target){
            a=low;
            b=high;
            break;
        }
        else if(num[low]+num[high]>target){
            high--;
        }
        else{
            low++;
        }
       }
        for(int i=0;i<nums.size();i++){
            if(index.size()==2)
            break;
            if(num[a]==nums[i])
            index.push_back(i);
            else if(num[b]==nums[i])
            index.push_back(i);
        }
       return index;
    }
};