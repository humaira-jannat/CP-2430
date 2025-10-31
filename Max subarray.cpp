#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        vector<int> A(N);
        for (int i = 0; i < N; i++) cin >> A[i];

        vector<int> result;
        for (int i = 0; i < N; i++) {
            int currentMax = A[i];
            for (int j = i; j < N; j++) {
                currentMax = max(currentMax, A[j]);
                result.push_back(currentMax);
            }
        }
        for (int i = 0; i < (int)result.size(); i++) {
            cout << result[i] << (i == (int)result.size() - 1 ? "\n" : " ");
        }
    }

    return 0;
}
