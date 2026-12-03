/*Given an unsorted array of integers nums, return the length of the longest consecutive elements sequence.
You must write an algorithm that runs in O(n) time.
Example 1:
Input: nums = [100,4,200,1,3,2]
Output: 4
Explanation: The longest consecutive elements sequence is [1, 2, 3, 4]. Therefore its length is 4.*/

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st;

        // Step 1: Insert all elements
        for (int i = 0; i < nums.size(); i++) {
            st.insert(nums[i]);
        }

        int maxLength = 0;

        // Step 2: Traverse the set
        for (auto num : st) {

            // Step 3: Check if it is a starting point
            if (st.find(num-1) == st.end()) {

                int count = 1;
                int current = num + 1;

                // Step 4: Count consecutive elements
                while (st.find(current) != st.end()) {
                    count++;
                    current++;
                }

                // Step 5: Update maximum
                maxLength = max(maxLength, count);
            }
        }

        return maxLength;
    }
};