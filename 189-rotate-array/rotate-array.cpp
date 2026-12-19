class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size() ;
         k = k % n ;
        int i = n- k ;
        vector<int>ans ;

        
        while(i<n){
ans.push_back(nums[i]) ;
i++ ;
        }
        i =0 ;
        while(i<n-k){
            ans.push_back(nums[i]) ;
            i++ ;
        }
        nums = ans;
        
    }
};