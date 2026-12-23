class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size() ;
        int maxi = nums[0] ;
        int mini = nums[0] ;
        int ans = nums[0];
       
        for(int i= 1;i<n ;i++){
if(nums[i]<0){
    swap(maxi , mini) ;
}
if(nums[i] ==0 ){
    maxi = 0;
    mini=0;
}

 maxi = max(maxi*nums[i] , nums[i]) ;
mini = min(nums[i], mini*nums[i]) ;
ans= max(maxi, ans) ;
        }
        return ans;
    }
};