class Solution {
public:
    bool canAliceWin(int n) {
        bool AliceTurn = true ;
    for(int i=10 ;i>=1 ;i--){
        if(n>= i){
            n= n-i ;
           AliceTurn = !AliceTurn;

        }
        else{
            if(AliceTurn == true){
            return false;
        }
        else{
            return true ;
        }

    } 
    }
    return true;  
    }
};