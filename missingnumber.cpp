#include <bits/stdc++.h>
using namespace std;

int main() {
    long long int n;
    cin >> n;
    
    if (n >= 2 && n <= 2 * 100000) {
        long long int sum = (n * (n + 1)) / 2; // Sum of 1 to n
        long long int inputSum = 0;
        long long int temp;

        for (int i = 0; i < n - 1; i++) {
            cin >> temp;
            inputSum += temp;
        }

        cout << (sum - inputSum) << endl;
    }

    return 0;
}
