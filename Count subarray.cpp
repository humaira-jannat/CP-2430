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

        int count = 0;
        for (int i = 0; i < N; i++) {
            int currentMax = A[i];
            count++; 
            for (int j = i+1; j < N; j++) {
                if (A[j] >= A[j-1]) count++;
                else break; 
            }
        }

        cout << count << "\n";
    }

    return 0;
}
