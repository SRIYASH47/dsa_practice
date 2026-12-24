#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> ans(n,vector<int>(n,0));
        int sr=0,sc=0,er=n-1,ec=n-1;
        int k=1;
        while(k<=(n*n)){
        for(int i=sc;i<=ec;i++){
            ans[sr][i]=k++;
        }
        for(int i=sr+1;i<=er;i++){
            ans[i][ec]=k++;
        }
        for(int i=ec-1;i>=sc;i--){
            ans[er][i]=k++;
        }
        for(int i=er-1;i>sr;i--){
            ans[i][sc]=k++;
        }
        sr++;
        sc++;
        er--;
        ec--;
        }
        return ans;
    }
};