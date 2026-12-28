class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int mini = nums[0];
int maxi = nums[0];
int ans = nums[0];
        int n= nums.size() ;
       
        for(int i =1 ;i<n ; i++ ){

            if(nums[i] >0){
                mini = min(nums[i], mini*nums[i]) ;
                maxi = max(nums[i] , maxi*nums[i]) ;
                ans= max(ans , maxi) ;
            }
            else if(nums[i]<0){
             if(nums[i] < 0) {
    swap(mini, maxi);
}
                mini = min(nums[i] , mini*nums[i]) ;
                maxi = max(nums[i] , maxi*nums[i]) ;
                ans = max(ans,maxi);
            }
            else{
                mini = nums[i];
                maxi = nums[i] ;
                ans= max(maxi,ans) ;
            }
            
      }
      return ans ;
    }
};