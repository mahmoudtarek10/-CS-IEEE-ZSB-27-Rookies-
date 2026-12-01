#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    vector<long long> a(n);
    vector<long long> prefix(n);
    vector<long long> suffix(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    prefix[0] = a[0];

    for (int i = 1; i < n; i++) {
        prefix[i] = gcd(prefix[i - 1], a[i]);
    }
    suffix[n - 1] = a[n - 1];

    for (int i = n - 2; i >= 0; i--) {
        suffix[i] = gcd(suffix[i + 1], a[i]);
    }

    long long ans = 0;
    for (int i = 0; i < n; i++) {

        long long currentGCD;

        if (i == 0) {
            currentGCD = suffix[i + 1];
        }

        else if (i == n - 1) {
            currentGCD = prefix[i - 1];
        }

        else {
            currentGCD = gcd(prefix[i - 1], suffix[i + 1]);
        }

        ans = max(ans, currentGCD);
    }

    cout << ans << '\n';

    return 0;
}