class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n= bulbs.size();

        vector<int>ans  ;

        sort(bulbs.begin() ,bulbs.end()) ;

        int count =1 ;
        for(int i =1 ;i<n ;i++){
if(bulbs[i] != bulbs[i-1]){
    if(count %2 != 0){
ans.push_back(bulbs[i-1]) ;

    }
    count=1 ;
    
}
else{
    count++ ;
}

        }
        if(count %2 != 0){
            ans.push_back(bulbs[n-1]);
        }
return ans;

    }
};