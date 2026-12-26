#include<bits/stdc++.h>.h>
using namespace std;
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(find(ans.begin(),ans.end(),bulbs[i])!=ans.end()){
                ans.erase(find(ans.begin(),ans.end(),bulbs[i]));
            }
            else{
                ans.push_back(bulbs[i]);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};