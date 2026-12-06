#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int strStr(string haystack, string needle) {
       int i= haystack.find(needle,0);
       if (i<haystack.length())
       return i;
       else
       return -1;
    }
};