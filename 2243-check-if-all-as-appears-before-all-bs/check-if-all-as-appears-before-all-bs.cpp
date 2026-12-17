class Solution {
public:
    bool checkString(string s) {
        int n = s.size() ;
        bool findb = false;
        for(int i= 0;i<n-1 ;i++){
        if(s[i] == 'a' && findb == false){
            if(s[i+1] == 'a'){
                continue;
            }

            else if(s[i+1] == 'b'){
                findb = true;
            }
            
            }
            else if(s[i] == 'a' && findb == true){
                return false;
            }
            else{
                if(s[i+1] =='a'){
                    return false;
                }
            }
        }
        return true;
    }
};