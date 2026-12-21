class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {

        unordered_map<int,int>mp ;
        int n = nums.size() ;

        for(int i =0 ;i<n ;i++){
            if(nums[i] % 2 == 0 ){
            mp[nums[i]]++ ;
            }
        }
        int maxi = INT_MIN ;
        int max_el = 0 ;
        for(auto m : mp){
            if(m.second>maxi){
            maxi = m.second;
            max_el = m.first ;
        }
        else if(m.second == maxi && m.first < max_el) {
    max_el = m.first;
}
        }

        if(maxi != INT_MIN){
        return max_el ;
        }

        return -1;

    }
};