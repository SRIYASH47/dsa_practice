#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool canConstruct(string r, string m) {
        vector<int>freqransom(26,0);
        vector<int>freqmag(26,0);
        for(int i=0;i<m.length();i++){
            freqmag[m[i]-97]++;
        }
        for(int i=0;i<r.length();i++){
            freqransom[r[i]-97]++;
        }
        for(int i=0;i<r.length();i++){
            if(freqransom[r[i]-97]>freqmag[r[i]-97]){
                return false;
            }
        }
        return true;
    }
};