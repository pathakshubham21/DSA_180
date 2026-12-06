/*
MAJORITY ELEMENT (> n/2)

Goal:
Find the number that appears more than floor(n / 2) times in `nums` (always exists).

Approaches:
- Brute Force: Count each element with nested loops -> O(n^2) time, O(1) space
- Hash Map: Count in one pass and return when count > n/2 -> O(n) time, O(n) space
- Boyer-Moore (Best): Cancel out different pairs; the majority survives -> O(n) time, O(1) space

Boyer-Moore Rule (C++):
- If balance == 0, pick current number as candidate.
- Same number: balance + 1. Different number: balance - 1.
- No extra check needed since existence is guaranteed.

int majorityElement(vector<int>& nums) {
    int candidate = 0, balance = 0;
    for (int x : nums) {
        if (balance == 0) candidate = x;
        balance += (x == candidate) ? 1 : -1;
    }
    return candidate;
}
*/

class Solution {
public:
    int majorityElement(vector<int>& nums) {

        int result = nums[0];
        int balance = 0;

        for(int i=0;i<nums.size();i++)
        {
            if(balance ==0 || result == nums[i])
            {
                result = nums[i];
                balance++;
            }
            else
            {
                balance--;
            }

            if(balance<0)
            {
                balance =0;
            }
        }

        return result;
        
    }
};