
class Solution {
public:
    long long minimumCost(vector<int>& nums,
                          vector<int>& cost, int k) {

        int n = nums.size();

        vector<long long> preN(n), preC(n);

        preN[0] = nums[0];
        preC[0] = cost[0];

        for(int i = 1; i < n; i++) {
            preN[i] = preN[i-1] + nums[i];
            preC[i] = preC[i-1] + cost[i];
        }

        vector<long long> dp(n, LLONG_MAX);

        for(int i = 0; i < n; i++) {

            for(int j = -1; j < i; j++) {

                long long prev = 0;
                long long prevC = 0;
                long long extra = 0;

                if(j >= 0) {
                    prev = dp[j];
                    prevC = preC[j];

                    extra = 1LL * k *
                            (preC[n-1] - preC[j]);
                }

                long long curr =
                    prev +
                    preN[i] * (preC[i] - prevC) +
                    extra;

                dp[i] = min(dp[i], curr);
            }
        }

        return dp[n-1] + 1LL * k * preC[n-1];
    }
};
