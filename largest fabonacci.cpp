#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findFibSubset(vector<int>& arr) {
        int maxVal = *max_element(arr.begin(), arr.end());
        set<int> fib;
        long long a = 0, b = 1;
        fib.insert(a);
        fib.insert(b);
        while (true) {
            long long c = a + b;
            if (c > maxVal) break;
            fib.insert(c);
            a = b;
            b = c;
        }
        vector<int> result;
        for (int x : arr) {
            if (fib.count(x)) result.push_back(x);
        }

        return result;
    }
};
