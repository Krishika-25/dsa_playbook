/*Given an array of integers arr[], find the first element that does not repeat in the array.
An element is non-repeating if it appears exactly once.
Return the first such element. If no non-repeating element exists, return 0 (as required by the GFG version of this problem).

Example 1:
Input: arr = [1, 2, 3, 2, 1, 4]
Output: 3*/

#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int nonRepeating(vector<int> &arr)
    {

        unordered_map<int, int> mp;

        // Step 1: Count frequency
        for (int i = 0; i < arr.size(); i++)
        {
            mp[arr[i]]++;
        }

        // Step 2: Find first element with frequency 1
        for (int i = 0; i < arr.size(); i++)
        {

            if (mp[arr[i]] == 1)
            {
                return arr[i];
            }
        }

        return 0;
    }
};