#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findComplement(int num) {
       unsigned int pow=1;
       long ans=0;
       while(num!=0){
        if(num%2==0){
            ans+=pow;
        }
        pow+=pow;
        num/=2;
       }
       return ans;
    }
};