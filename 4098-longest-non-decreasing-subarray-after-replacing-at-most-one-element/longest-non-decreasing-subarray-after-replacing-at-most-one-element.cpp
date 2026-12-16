class Solution {
public:

    int longestSubarray(vector<int>& nums) {
        int n= nums.size() ;
        vector<int>prefix(n,-1) ;
        vector<int>suffix(n,-1) ;
        prefix[0] = 1 ;
        suffix[n-1] = 1;
        for(int i = 1 ;i<n ;i++){
            if(nums[i-1] <=nums[i]){
                prefix[i] = prefix[i-1] +1 ;
            }
            else{
                prefix[i] = 1 ;
            }

        }
        for(int i= n-2 ;i>=0 ;i--){
            if(nums[i] <= nums[i+1]){
                suffix[i] = suffix[i+1] +1 ;
            }
            else{
                suffix[i] = 1 ;
            }
        }
      
        int ans = 1;

for(int i = 0; i < n; i++) {
    ans = max(ans, prefix[i]);
    ans = max(ans, suffix[i]);
}
// Replace first element
if(n > 1) {
    ans = max(ans, suffix[1] + 1);
}

// Replace last element
if(n > 1) {
    ans = max(ans, prefix[n-2] + 1);
}

        for(int i = 1 ;i<n-1 ;i++){
            if(nums[i-1] <=  nums[i+1]){
                ans = max(ans , prefix[i-1] + suffix[i+1]+1) ;
            }
            else{
                ans = max(ans , max(prefix[i-1],suffix[i+1])+1) ;
            }
        }
      
        return ans;

    }
};