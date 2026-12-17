class Solution {
public:
long long lcm(long long a,long long b ,long long mid){
    __int128 val = (__int128)(a / gcd(a,b)) * b;
    if (val > mid){
    return mid + 1;
}
return (long long)val ;
}

long long count(long long mid,long long a,long long b,long long c){
long long cnt = mid/a + mid/b + mid/c ;
cnt -=  mid/lcm(a,b,mid) ;
cnt -= mid/lcm(b,c ,mid) ;
cnt -= mid/lcm(c,a,mid) ;
cnt += mid/lcm(lcm(a,b,mid) ,c,mid) ;
return cnt;
}


    int nthUglyNumber(int n, int a, int b, int c) {
long long low =1 ;
long long high = 2000000000LL ;
long long ans = high ;
while(low<=high){
    long long mid = low + (high-low)/2 ;
   if(count(mid,a,b,c) >= n){
ans = mid;
high = mid-1 ;
    }
    else{
        low= mid+1 ;
    }
} 
return ans;
    }
};