#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    int q;
    cin >> s >> q;
    int n = s.size();
    vector<int> prefix(n);
    prefix[0] = (s[0] == 'a' ? 1 : 0);
    for (int i = 1; i < n; i++) {
        prefix[i] = prefix[i-1] + (s[i] == 'a' ? 1 : 0);
    }
    while (q--) {
        int L, R;
        cin >> L >> R;
        int count_a;
        if (L == 1) count_a = prefix[R-1];
        else count_a = prefix[R-1] - prefix[L-2];
        cout << count_a << "\n";
    }

    return 0;
}
