class Solution {
public:
    string resultingString(string s) {
       
        for(int i =0 ;i<(int)s.size()-1 ;i++){
            if(abs(s[i] - s[i+1]) == 1 || abs(s[i] - s[i+1]) == 25){
                s.erase(i,2) ;
               
            
            if(i>0){
                i -=2 ;
            }
            else{
                i-=1 ;
            }
        }
        }
        return s ;
    }
};