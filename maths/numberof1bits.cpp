#include<bits/stdc++.h>
using namespace std;
class Solution {
public://solution 1
    int hammingWeight(int n) {
        int c=0;
        while(n!=0){
            n=n&(n-1);
            c++;
        }
        return c;
    }
};
class Solution {//solution 2
public:
    int hammingWeight(int n) {
        int c=0;
        while(n!=0){
            if(n%2==1)
            c++;
            n/=2;
        }
        return c;
    }
};