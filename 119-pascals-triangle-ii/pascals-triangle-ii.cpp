class Solution {
public:
    vector<int> getRow(int rowIndex) {
        int n= rowIndex ;
        vector<vector<int>> ans;
for(int i =0 ; i<=n ;i++){
 vector<int>arr ;
 for(int j = 0; j<=i ;j++){
    if(j==0 || j== i){
        arr.push_back(1);
    }
    else{
        arr.push_back(ans[i-1][j-1] + ans[i-1][j]) ;
    }
 }
 ans.push_back(arr);
}
return ans[n] ;
    }
};