#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<long long> a(n), b(m);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }

    long long ans = 0;

    for (int i = 0; i < n; i++) {
        auto it = lower_bound(b.begin(), b.end(), a[i]);

        long long dist = 1e18;

        if (it != b.end()) {
            dist = min(dist, abs(a[i] - *it));
        }

        if (it != b.begin()) {
            --it;
            dist = min(dist, abs(a[i] - *it));
        }

        ans = max(ans, dist);
    }

    cout << ans << '\n';

    return 0;
}