	3. MAJORITY ELEMENT II (ELEMENTS OCCURRING MORE THAN N/3 TIMES)
	
	Goal:
	Return all elements in `nums` that appear strictly more than ⌊n/3⌋ times (at most 2 elements can exist).
	
	Approaches:
	- Brute Force: Count frequency of every candidate across the array -> O(n^2) time, O(1) space
	- Better: Store frequencies in a hash map/ordered map -> O(n log n) time, O(n) space
	- Optimal (Extended Boyer-Moore Voting): Track 2 candidates & 2 counters, then verify -> O(n) time, O(1) space
	
	Boyer-Moore Rule (C++):
	- Maintain two candidate variables and two counters (since max 2 elements can exceed n/3).
	- Pass 1 (Selection): Match increments counter; empty slot adopts new candidate; distinct 3rd element decrements both counters.
	- Pass 2 (Verification): Reset counts and count actual occurrences of both candidates to ensure they exceed n/3.
	
	vector<int> majorityElement(vector<int>& nums) {
	    int candidate1 = 0, candidate2 = 0;
	    int count1 = 0, count2 = 0;
	
	    for (int value : nums) {
	        if (value == candidate1) {
	            count1++;
	        } else if (value == candidate2) {
	            count2++;
	        } else if (count1 == 0) {
	            candidate1 = value;
	            count1 = 1;
	        } else if (count2 == 0) {
	            candidate2 = value;
	            count2 = 1;
	        } else {
	            count1--;
	            count2--;
	        }
	    }
	
	    int verified1 = 0, verified2 = 0;
	    for (int value : nums) {
	        if (value == candidate1) verified1++;
	        else if (value == candidate2) verified2++;
	    }
	
	    int threshold = nums.size() / 3;
	    vector<int> answer;
	    if (verified1 > threshold) answer.push_back(candidate1);
	    if (candidate2 != candidate1 && verified2 > threshold) answer.push_back(candidate2);
	
	    return answer;
	}
	
