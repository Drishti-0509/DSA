
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        if(n <= 2) return n;

        // Every pair of consecutive elements is arithmetic
        vector<int> left(n, 2);
        vector<int> right(n, 2);

        left[0] = 1;
        right[n-1] = 1;

        // Step 1: Build left array
        for(int i = 2; i < n; i++) {
            if((long long)nums[i] - nums[i-1] ==
               (long long)nums[i-1] - nums[i-2]) {
                left[i] = left[i-1] + 1;
            }
        }

        // Step 2: Build right array
        for(int i = n-3; i >= 0; i--) {
            if((long long)nums[i+2] - nums[i+1] ==
               (long long)nums[i+1] - nums[i]) {
                right[i] = right[i+1] + 1;
            }
        }

        int maxi = 1;

        // Step 3: Existing arithmetic subarrays
        for(int i = 0; i < n; i++) {
            maxi = max(maxi, left[i]);
            maxi = max(maxi, right[i]);
        }

        // Step 4: Replace first or last element
        maxi = max(maxi, right[1] + 1);
        maxi = max(maxi, left[n-2] + 1);

        // Step 5: Replace middle element
        for(int i = 1; i < n-1; i++) {

            // Extend only left or right
            maxi = max(maxi, left[i-1] + 1);
            maxi = max(maxi, right[i+1] + 1);

            // Try joining both sides
            long long diff = (long long)nums[i+1] - nums[i-1];

            if(diff % 2 == 0) {
                diff /= 2;

                int l = 1, r = 1;

                if(i > 1 &&
                   (long long)nums[i-1] - nums[i-2] == diff) {
                    l = left[i-1];
                }

                if(i+2 < n &&
                   (long long)nums[i+2] - nums[i+1] == diff) {
                    r = right[i+1];
                }

                maxi = max(maxi, l + r + 1);
            }
        }

        return maxi;
    }
};
