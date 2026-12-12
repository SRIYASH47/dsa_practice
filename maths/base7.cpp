#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string convertToBase7(int num) {
        if(num==0){
            return "0";
        }
        bool neg=false;
        if(num<0){
            num=-num;
            neg=true;
        }
        string ans;
        while(num!=0){
            ans+=char(num%7+48);
            num/=7;
        }
        if(neg){
            ans+='-';
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};