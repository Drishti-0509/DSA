class Solution {
public:
    int reverseDegree(string s) {
        int n = s.size() ;
       int freq =0 ;
        for(int i =0 ;i< n ;i++){
            int ans = (26 - (s[i] - 'a')) * (i+1);
freq += ans;
        }
        return freq ;
    }
};