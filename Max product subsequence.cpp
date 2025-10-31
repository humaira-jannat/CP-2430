#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxProductSubarrayOfSizeK(vector<int>& arr, int k) {
        sort(arr.rbegin(), arr.rend()); 
        long long product = 1;
        for(int i = 0; i < k; i++)
            product *= arr[i];  
        return product;
    }
};
