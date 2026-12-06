#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int i=0;
        int j=n-1;
        int ca=0;
        int ma=0;
        while(i<j){
            ca=(j-i)*(min(height[i],height[j]));
            ma=max(ca,ma);
            if(height[i]<height[j]){
                i++;
            }
            else{
                j--;
            }
        }
        return ma;
    }
};