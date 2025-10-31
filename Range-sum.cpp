#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q;
    cin >> N >> Q;
    vector<long long> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];
    vector<long long> prefix(N);
    prefix[0] = A[0];
    for (int i = 1; i < N; i++) {
        prefix[i] = prefix[i-1] + A[i];
    }
    while (Q--) {
        int L, R;
        cin >> L >> R;
        long long sum;
        if (L == 1) sum = prefix[R-1];
        else sum = prefix[R-1] - prefix[L-2];
        cout << sum << "\n";
    }

    return 0;
}
