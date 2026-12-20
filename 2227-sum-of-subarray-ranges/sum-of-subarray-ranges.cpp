class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        stack<int>st ;
          int n = nums.size() ;
        vector<int> prevsmall(n,0) ;
        vector<int> prevgreat(n,0) ;
        vector<int> nextsmall(n,0) ;
        vector<int> nextgreat(n,0) ;
      
        
        for(int i= 0 ;i<n ;i++){
            while(!st.empty() && nums[st.top()]>=nums[i] ){
                st.pop() ;
            }
            prevsmall[i] = st.empty() ? -1 : st.top() ;

            st.push(i) ;

        }
        while(!st.empty()) st.pop();


        for(int i =0 ; i<n ;i++){
            while(!st.empty() && nums[st.top()]<=nums[i]){
                st.pop() ;
            }
            prevgreat[i] = st.empty() ? -1: st.top() ;
            st.push(i) ;
        }
        
while(!st.empty()) st.pop();

        for(int i=n-1 ;i>=0 ;i--){
            while(!st.empty() && nums[st.top()]< nums[i]){
                st.pop() ;
            }
            nextgreat[i] = st.empty() ? n : st.top() ;
            st.push(i) ;
        }
        while(!st.empty()) st.pop();


        for(int i=n-1 ;i>=0 ;i--){
            while(!st.empty() && nums[st.top()]>nums[i]){
                st.pop() ;
            }
            nextsmall[i] = st.empty() ? n : st.top() ;
            st.push(i) ;
        }
      long long maxSum = 0;
      long long minSum = 0;
      for(int i=0 ;i<n ;i++){
        long long L = i- prevgreat[i] ;
        long long R = nextgreat[i] -i;
        maxSum += 1LL *  nums[i] * L* R ;
        L = i - prevsmall[i];
    R = nextsmall[i] - i;
    minSum += 1LL * nums[i] * L * R;



      }
return maxSum - minSum ;


    }
};