/*Given an array arr[] containing both positive and negative integers, the task is to find the length of the longest subarray with a sum equals to 0.
Note: A subarray is a contiguous part of an array, formed by selecting one or more consecutive elements while maintaining their original order.
Examples:
Input: arr[] = [15, -2, 2, -8, 1, 7, 10, 23]
Output: 5
Explanation: The longest subarray with sum equals to 0 is [-2, 2, -8, 1, 7].*/

#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int maxLength(vector<int> &arr)
    {
        int sum = 0;
        unordered_map<int, int> mp;
        int maxlength = 0;
        mp[0] = -1;
        for (int i = 0; i < arr.size(); i++)
        {
            sum = sum + arr[i];
            if (mp.find(sum) != mp.end())
            {
                maxlength = max(maxlength, i - mp[sum]);
            }
            else
            {
                mp[sum] = i;
            }
        }
        return maxlength;
    }
};