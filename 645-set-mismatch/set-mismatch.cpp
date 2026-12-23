class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        
        int n  = nums.size() ;
        vector<int>ans ;
        sort(nums.begin(),nums.end());
        for(int i =1 ;i<n ;i++){
            if(nums[i-1] == nums[i]){
                ans.push_back(nums[i]) ;
            }
        }
        int num = 1;
        for(int i = 0 ;i<n ;i++){
            if(num == nums[i]){
                num++ ;
            }
            if(nums[i] != num && nums[i] != num-1){
                ans.push_back(num) ;
              return ans ;
            }
        }

ans.push_back(n) ;
return ans;
    }
};