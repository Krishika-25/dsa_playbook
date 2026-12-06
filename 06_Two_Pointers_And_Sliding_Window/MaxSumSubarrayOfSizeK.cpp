/*Given an array of integers arr[]  and a number k. Return the maximum sum of a subarray of size k.
Note: A subarray is a contiguous part of any given array.
Examples:
Input: arr[] = [100, 200, 300, 400], k = 2
Output: 700
Explanation: arr2 + arr3 = 700, which is maximum.*/

#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
    int maxSubarraySum(vector<int> &arr, int k) {
      int sum = 0;

      for (int i = 0; i < k; i++) {
        sum = sum + arr[i];
      }
      int maxsum = sum;
      
      for (int i = k; i < arr.size(); i++) {
        sum = sum - arr[i - k] + arr[i];
        maxsum = max(maxsum, sum);
      }
      return maxsum;
    }
};