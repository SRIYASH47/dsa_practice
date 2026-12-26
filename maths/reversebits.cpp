#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int reverseBits(int n) {
       int ans=0;
       unsigned int p=pow(2,30);
       n=n/2;
       while(n!=0){
        if(n%2==1){
            ans+=p;
        }
        n/=2;
        p/=2;
       }
       return ans;
    }
};