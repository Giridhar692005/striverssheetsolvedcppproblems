#include <bits/stdc++.h>
using namespace std;

void moveDisk(stack<int> &from, stack<int> &to, int fromName, int toName) {
    int disk = from.top();
    from.pop();
    to.push(disk);
    cout << fromName << " " << toName << endl;
}

void tower(int n, stack<int> &from, stack<int> &aux, stack<int> &to, int fromName, int auxName, int toName) {
    if (n == 1) {
        moveDisk(from, to, fromName, toName);
        return;
    }
    tower(n - 1, from, to, aux, fromName, toName, auxName);
    moveDisk(from, to, fromName, toName);
    tower(n - 1, aux, from, to, auxName, fromName, toName);
}

int main() {
    stack<int> s1, s2, s3;
    int x;
    cin >> x;
    if (x > 0 && x <= 16) {
        for (int i = x; i > 0; i--) {
            s1.push(i);
        }
        cout << pow(2, x) - 1 << endl;
        tower(x, s1, s2, s3, 1, 2, 3);
    }
    cin.ignore();
    cin.get();
    return 0;
}