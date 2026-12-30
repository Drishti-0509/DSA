class Solution {
public:
    int reverseDegree(string s) {
        int n = s.size() ;
       int freq =0 ;
        for(int i =0 ;i< n ;i++){
            int ans = ('z' -( s[i]-1)) * (i+1);
freq += ans;
        }
        return freq ;
    }
};