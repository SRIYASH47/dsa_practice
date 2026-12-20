#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int titleToNumber(string columnTitle) {
        long long mf=1;
        int ans=0;
      for(int i=0;i<columnTitle.length();i++){
        char ch=columnTitle[columnTitle.length()-1-i];
        ans+=(mf*((int)(ch-64)));
        mf*=26;
      }  
      return ans;
    }
};