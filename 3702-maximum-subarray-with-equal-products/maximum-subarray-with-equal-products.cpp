class Solution {
public:
    int maxLength(vector<int>& nums) {

        int n = nums.size();
        int maxi = 0;

        for(int i = 0; i < n; i++) {

            long long prod = 1;
            long long g = nums[i];
            long long l = nums[i];

            for(int j = i; j < n; j++) {
 if (prod > LLONG_MAX / nums[j]) {
        break;
    }
                prod *= nums[j];

                g = gcd(g, (long long)nums[j]);

                l = (l / gcd(l, (long long)nums[j])) * nums[j];

                if(prod == l * g) {
                    maxi = max(maxi, j - i + 1);
                }
            }
        }

        return maxi;
    }
};