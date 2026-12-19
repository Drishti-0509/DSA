class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size() ;
        vector<long long> prefix(n, 0);
vector<long long> suffix(n, 0);
        prefix[0] = nums[0] ;
        suffix[n-1] = nums[n-1] ;
        for(int i=1 ;i<n ;i++){
            prefix[i] = prefix[i-1] + nums[i] ;

        }
        for(int i = n-2 ;i>=0 ;i--){
            suffix[i] = suffix[i+1] + nums[i] ;
        }
long long diff =0 ;
long long mini = INT_MAX ;
long long index = 0 ;
        for(int i =0 ;i<n ;i++){
long long left = prefix[i]/(i+1) ;

long long  right = 0 ;
if(i != n-1){
    right= suffix[i+1]/(n-i-1) ;
    }



        diff =  abs(left - right) ;
          if(diff<mini){
            mini = diff ;
          index =i ;
          }
        }
    return index;
    }
};