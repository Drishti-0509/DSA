class Solution {
public:
    int secondHighest(string s) {
        int n= s.size() ;

     int lar = INT_MIN ;
     int sec =  INT_MIN ;
     for(int i=0 ;i<n ;i++){
         int digit = s[i] - '0';
if(s[i]>='0' && s[i]<= '9'){
   
    if(digit>lar){
        sec = lar ;
        lar = digit ;
       
    }

    else if(digit<lar && digit>sec){
        sec = digit ;
    
}
}
     }
     if(sec!= INT_MIN){
        return sec ;
     }
    return -1;
    }
};