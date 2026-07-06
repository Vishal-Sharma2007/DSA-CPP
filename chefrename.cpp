#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, x, y;
        cin >> n >> x >> y;
        vector<int> a(n);
        int originalsum = 0, newsum = x;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            originalsum += a[i];
            newsum += max(0, a[i] - y);
        }

        if (originalsum > newsum) {
            cout << "COUPON\n";
        } else {
            cout << "NO COUPON\n";
        }
    }
    return 0;
}
