1. MAXIMUM PRODUCT SUBARRAY

Goal:

Find the contiguous subarray within nums that has the largest product and return its product.

Approaches:
- Brute Force: Generate all subarrays and calculate their products -> O(n²) time, O(1) space.
- Dynamic Programming: Store maximum and minimum products ending at each index -> O(n) time, O(n) space.
- Optimized DP (Best): Track only the current maximum and minimum products -> O(n) time, O(1) space.
Key Intuition:
- A negative number can turn the smallest negative product into the largest positive product.
- Therefore, maintain both max_ans and min_ans.
- Zero automatically resets the running products to zero.
Optimized DP Rule (C++):
- Initialize ans, max_ans, and min_ans with nums[0].
- If the current number is negative, swap max_ans and min_ans.
- Update max_ans: Either start a new subarray or extend the previous maximum product.
- Update min_ans: Either start a new subarray or extend the previous minimum product.
- Update the global answer with max_ans.
int maxProduct(vector<int>& nums) {

    int ans = nums[0];
    int min_ans = ans;
    int max_ans = ans;

    for (int i = 1; i < nums.size(); i++) {

        if (nums[i] < 0)
            swap(max_ans, min_ans);

        max_ans = max(nums[i], max_ans * nums[i]);
        min_ans = min(nums[i], min_ans * nums[i]);

        ans = max(max_ans, ans);
    }

    return ans;
}


Time Complexity: O(n)

Space Complexity: O(1)
