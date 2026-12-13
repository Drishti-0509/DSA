class Solution {
public:
    string replaceDigits(string s) {
        string ans = "" ;
        int n = s.length() ;
char ch;
 for(int i = 0 ;i< n;i++){

 if (isalpha(s[i])){
ans.push_back(s[i]) ;
 ch = s[i] ;

 }

 if(!isalpha(s[i])){
ans.push_back(ch + (s[i] - '0') ) ;
 }
        }

        return ans;


    }
};