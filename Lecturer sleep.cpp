#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> a(n), t(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> t[i];

    int base_awake = 0;
    for (int i = 0; i < n; i++) {
        if (t[i] == 1)
            base_awake += a[i];
    }
    int extra_awake = 0, max_extra_awake = 0;
    for (int i = 0; i < k; i++) {
        if (t[i] == 0)
            extra_awake += a[i];
    }
    max_extra_awake = extra_awake;
    for (int i = k; i < n; i++) {
        if (t[i] == 0) extra_awake += a[i];
        if (t[i - k] == 0) extra_awake -= a[i - k];
        max_extra_awake = max(max_extra_awake, extra_awake);
    }

    cout << base_awake + max_extra_awake << endl;
    return 0;
}
