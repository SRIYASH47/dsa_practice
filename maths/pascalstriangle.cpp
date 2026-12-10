#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<vector<int>> generate(int n) {
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            vector<int> cv;
            cv.push_back(1);
            for(int j=1;j<i;j++){
               int value=ans[i-1][j]+ans[i-1][j-1]; 
               cv.push_back(value);
            } 
            if (i!=0){
                cv.push_back(1);
            }
            ans.push_back(cv);
        }
        return ans;
    }
};