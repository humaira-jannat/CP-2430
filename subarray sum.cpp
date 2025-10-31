#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> subarraySum(vector<int> &arr, long long target) {
        int n = arr.size();
        int start = 0, end = 0;
        long long curr_sum = 0;

        while (end < n) {
            curr_sum += arr[end];

         
            while (curr_sum > target && start <= end) {
                curr_sum -= arr[start];
                start++;
            }

            
            if (curr_sum == target) {
                return {start + 1, end + 1};
            }

            end++;
        }

        return {-1}; 
    }
};