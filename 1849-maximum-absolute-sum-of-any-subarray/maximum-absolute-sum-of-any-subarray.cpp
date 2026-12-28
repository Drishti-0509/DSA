class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int n= nums.size() ;
        int maxi = nums[0] ;
        int maxsum = nums[0];
        
        int mini= nums[0] ;
        int minsum = nums[0];
        for(int i =1 ;i<n ;i++){
            maxi = max(maxi+nums[i],nums[i]) ;
            mini = min(mini+nums[i],nums[i]) ;
            maxsum = max(maxsum,maxi);
            minsum = min(minsum,mini);
        }
      
        return max(abs(minsum) ,abs(maxsum));
    }
};