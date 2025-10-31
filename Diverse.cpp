#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    map<int,int> firstIndex;
    for (int i = 0; i < n; i++) {
        if (firstIndex.count(a[i]) == 0) {
            firstIndex[a[i]] = i+1;
        }
    }

    if ((int)firstIndex.size() < k) {
        cout << "NO\n";
    } else {
        cout << "YES\n";
        int count = 0;
        for (auto &p : firstIndex) {
            cout << p.second << " ";
            count++;
            if (count == k) break;
        }
        cout << "\n";
    }

    return 0;
}
