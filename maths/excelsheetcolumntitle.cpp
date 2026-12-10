#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string convertToTitle(int n) {
        string ans="";
    while(n!=0){
        n--;
        int cd=n%26;
        ans=ans+char(65+cd);
        n/=26;
    }
    reverse(ans.begin(),ans.end());
    return ans;
    }
};