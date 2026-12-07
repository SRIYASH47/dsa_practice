#include<bits/stdc++.h>
using namespace std;
//APPROACH 1 USING AN UNORDERED MAP
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int> f;
        for(int i=0;i<nums.size();i++){
            f[nums[i]]++;
            if(f[nums[i]]>1){
                return true;
            }
        }
        return false;
    }
};
//APPROACH 2 USING SORTING AND COMPARING ADJACENT ELEMENTS FOR CHECKING DUPLICATES
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        for(int i=1;i<nums.size();i++){
            if(nums[i-1]==nums[i]){
                return true;
            }
        }
        return false;
    }
};
// APPROACH 3 USING SET FOR DETERMINING ANY DUPLICATES
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> f;
        for(int i=0;i<nums.size();i++){
            if(f.find(nums[i])!=f.end()){
                return true;
            }
            f.insert(nums[i]);
        }
        return false;
    }
};