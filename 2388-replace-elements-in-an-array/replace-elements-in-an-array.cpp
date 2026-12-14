class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp ;
        
        
        for(int i =0 ;i<nums.size();i++){
            mp[nums[i]] = i ;
        }

        for(auto op :operations){
        int oldval = op[0];
        int newval = op[1] ;
        nums[mp[oldval]] = newval ;
         mp[newval] = mp[oldval];
        mp.erase(oldval);
       
        }
        
        return nums;
    }
};