#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int a, b;
        cin >> a >> b;
        if (b >= a) {
            cout << -1 << "\n";
        } else {
            int diff = a - b;
            cout << min(b, diff) << "\n";
        }
    }
    return 0;
}
