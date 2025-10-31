#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    if (!(cin >> t)) return 0;
    for (int cs = 1; cs <= t; ++cs) {
        int n;
        cin >> n;
        vector<int> a(n);
        int maxA = 0;
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
            if (a[i] > maxA) maxA = a[i];
        }
    
        vector<int> freq(maxA + 1, 0);
        for (int v : a) freq[v]++;
        
        long long good = 0;
        bool hasOne = (maxA >= 1 && freq[1] > 0);
        
        for (int x = 1; x <= maxA; ++x) {
            if (freq[x] == 0) continue;
            bool isGood = false;
            
    
            if (freq[x] > 1) {
                isGood = true;
            }
            
        
            if (!isGood && x != 1 && hasOne) {
                isGood = true;
            }
            
        
            if (!isGood && x > 1) {
                long long power = 1LL * x * x; 
                while (power <= maxA) {
                    if (freq[(int)power] > 0) {
                        isGood = true;
                        break;
                    }
    
                    if (power > maxA / x) break;
                    power *= x;
                }
            }
            
            if (isGood) good += freq[x];
        }
        
        cout << "Case " << cs << ": " << good << "\n";
    }
    return 0;
}
