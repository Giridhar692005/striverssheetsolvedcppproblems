#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    size_t maxCount = 1, count = 1;

    if (s.length() >= 1 && s.length() <= 1000000) {
        for (size_t i = 1; i < s.length(); i++) {
            if (s[i] == s[i - 1]) {
                count++;
                maxCount = max(maxCount, count);
            } else {
                count = 1;
            }
        }
    }

    cout << maxCount << endl;

    
    return 0;
}
