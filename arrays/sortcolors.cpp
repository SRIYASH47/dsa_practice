#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
//DUTCH NATIONAL FLAG ALGORITHM(Time Complexity =O(n) and Space Complexity =O(1) in  a single pass)
    void sortColors(vector<int>& nums) {
      int l=0,mid=0,h=nums.size()-1;//part from 0 to low-1 contains 0s, part from low to mid-1 contains 1s and part from high+1 to n-1 
                                    //contains 2s further, part from mid to high contains unsorted array
      while(mid<=h){//the loop runs for unsorted part.
        if(nums[mid]==0){// if the value at mid is 0 it should be present in part between 0 to low-1 means it can be included in the part
                           // at last which has position l-1 so we can swap the value at l with value at mid and increase l by 1 so that the
                           // value at which 0 is placed become l-1 further we will also increase mid by 1 since the value at low can never be 2 
                           // so it must be 1 and all 1s should be placed from low to mid -1 since we had placed 1 at mid and increased mid by 1
                           // thus now the position of 1 is mid-1.
            swap(nums[mid],nums[l]);
            l++;
            mid++;
        }
        else if(nums[mid]==1){// In case when the value at mid is 1 then we shall just increase mid by 1 so that the position of the 1 is now
                                // mid-1.
            mid++;
        }
        else{// In case when the value at mid is and 2s are arranged from high+1 to n-1 so we will swap the value at high with the value at mid and 
            // decrease the value of high by 1 so the 2 is now at high+1. 
            swap(nums[mid],nums[h]);
            h--;
        }
      }  

    }
};