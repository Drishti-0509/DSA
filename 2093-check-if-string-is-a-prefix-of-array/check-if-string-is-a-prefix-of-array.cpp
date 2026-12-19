class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
      string str = "" ;
      int n = words.size() ;
      for(int i =0 ;i< n;i++){
str += words[i] ;
 

      }  
     
      int m = s.size() ;
      int i = 0 ;
      int j =0 ;

      while(i<m){
        if(s[i] == str[j]){
            i++ ;
            j++ ;
        }
        else{
            return false ;
        }
      }
     int sum =0 ;
     for(int i = 0 ;i <words.size() ;i++){
sum += words[i].size() ;
if(sum == j){
    return true ;
}
     }
     return false;
    

    }
};