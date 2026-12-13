class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans  ;
        sort(nums.begin(), nums.end(), [](int a, int b) {
    return abs(a) < abs(b);
});
        int n = nums.size() ;
       
       ans = 1LL * nums[n-1] * nums[n-2] ;

       ans *= 100000 ;
       ans = abs(ans) ;
       return ans;

    }
};