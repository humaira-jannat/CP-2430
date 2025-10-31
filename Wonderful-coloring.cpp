#include <iostream>
#include <map>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        map<char, int> freq;
        
        for (char c : s)
            freq[c]++;
        
        int two_or_more = 0, single = 0;
        for (auto [ch, count] : freq) {
            if (count >= 2)
                two_or_more++;
            else
                single++;
        }
        cout << two_or_more + single / 2 << endl;
    }
    return 0;
}

