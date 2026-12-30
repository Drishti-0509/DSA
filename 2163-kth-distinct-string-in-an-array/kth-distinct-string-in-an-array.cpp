class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size() ;
        unordered_map<string,int> freq ;
        
        int m = 0 ;
        for(int i= 0;i<n ;i++){
freq[arr[i]]++ ;


        }
        for(int i =0 ;i<n ;i++){
            if(freq[arr[i]] == 1){
m++ ;
if(m==k){
    return arr[i] ;
}
            }
        }
        return "" ;
    }
};