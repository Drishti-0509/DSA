class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size() ;
    int mini = 0;
    int maxi = INT_MIN ;
    int prefix =0 ;
    for(int i= 0;i<n ;i++){
prefix += nums[i] ;
maxi = max(maxi , prefix-mini) ;
mini = min(mini , prefix) ;
    }
    return maxi ;

    }
};