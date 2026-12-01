/*You are given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.
You may assume that each input would have exactly one solution, and you may not use the same element twice.
You can return the answer in any order.
Example 1:

Input: nums = [2,7,11,15], target = 9

Output: [0,1]*/

#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target)
    {
        unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); i++)
        {
            int need = target - nums[i];
            if (mp.find(need) != mp.end())
            {
                return {i, mp[need]};
            }
            mp[nums[i]] = i;
        }
        return {};
    }
};