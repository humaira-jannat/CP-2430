#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    cin >> n;
    vector<long long> v(n+1); 
    for (int i = 1; i <= n; i++) cin >> v[i];
 
    vector<long long> prefix_orig(n+1, 0);
    for (int i = 1; i <= n; i++) prefix_orig[i] = prefix_orig[i-1] + v[i];
 
    vector<long long> v_sorted = v;
    sort(v_sorted.begin() + 1, v_sorted.end()); 
    vector<long long> prefix_sorted(n+1, 0);
    for (int i = 1; i <= n; i++) prefix_sorted[i] = prefix_sorted[i-1] + v_sorted[i];
 
    int m;
    cin >> m;
    while (m--) {
        int type, l, r;
        cin >> type >> l >> r;
        if (type == 1) cout << prefix_orig[r] - prefix_orig[l-1] << "\n";
        else cout << prefix_sorted[r] - prefix_sorted[l-1] << "\n";
    }
 
    return 0;
}