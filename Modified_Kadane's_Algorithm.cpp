// LeetCode 152: Maximum Product Subarray
// Approach: Modified Kadane's Algorithm
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int maxProduct(vector<int>& nums) {

        int be = nums[0];   // Maximum product ending at current index
        int mini = nums[0]; // Minimum product ending at current index
        int ans = nums[0];  // Overall maximum product

        for (int i = 1; i < nums.size(); i++) {

            // Extend the previous maximum product
            int v1 = be * nums[i];

            // Start a new subarray from the current element
            int v2 = nums[i];

            // Extend the previous minimum product
            // A negative number can turn a minimum into a maximum
            int v3 = mini * nums[i];

            // Update maximum and minimum ending products
            be = max(v1, max(v2, v3));
            mini = min(v1, min(v2, v3));

            // Update the overall maximum product
            ans = max(be, ans);
        }

        return ans;
    }
};
