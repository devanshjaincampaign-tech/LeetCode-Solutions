
class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int n = nums.size();

        if(n <= 2) return n;

        vector<int> prefix(n, 1);
        vector<int> suffix(n, 1);

        // Step 1: Build prefix array
        for(int i = 1; i < n; i++) {

            if(nums[i] >= nums[i-1]) {
                prefix[i] = prefix[i-1] + 1;
            }
        }

        // Step 2: Build suffix array
        for(int i = n-2; i >= 0; i--) {

            if(nums[i] <= nums[i+1]) {
                suffix[i] = suffix[i+1] + 1;
            }
        }

        // Step 3: Maximum without replacement
        int ans = 1;

        for(int i = 0; i < n; i++) {
            ans = max(ans, prefix[i]);
        }

        // Step 4: Try replacing every element
        for(int i = 0; i < n; i++) {

            int len = 1;

            // Extend using left subarray
            if(i > 0) {
                len = max(len, prefix[i-1] + 1);
            }

            // Extend using right subarray
            if(i < n-1) {
                len = max(len, suffix[i+1] + 1);
            }

            // Connect both sides
            if(i > 0 && i < n-1 &&
               nums[i-1] <= nums[i+1]) {

                len = max(len,
                          prefix[i-1] + 1 + suffix[i+1]);
            }

            ans = max(ans, len);
        }

        return ans;
    }
};
