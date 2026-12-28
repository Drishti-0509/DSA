class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size() ;
      int total = nums[0] ;
      int maxi =nums[0] ;
      int mini =nums[0] ;
      int maxsum = nums[0] ;
      int minsum = nums[0] ;

      for(int i = 1 ;i<n ;i++){

    maxi = max(nums[i],maxi+nums[i] );


    mini = min(nums[i],mini+nums[i]) ;
    maxsum = max(maxi,maxsum) ;
    minsum = min(minsum,mini);

total = total+nums[i] ;
      } 
      
     
      if(maxsum<0){
return maxsum;
      }
       int target = total-minsum ;

      return max(maxsum,target)  ;
    }
};