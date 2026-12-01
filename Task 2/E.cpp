#include <bits/stdc++.h>
using namespace std;

const int MAXN = 200000;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k, q;
    cin >> n >> k >> q;

    vector<int> diff(MAXN + 2, 0);
    vector<int> prefix(MAXN + 2, 0);

    for (int i = 0; i < n; i++) {
        int l, r;
        cin >> l >> r;

        diff[l]++;
        diff[r + 1]--;
    }

    int count = 0;

    for (int i = 1; i <= MAXN; i++) {
        count += diff[i];

        prefix[i] = prefix[i - 1] + (count >= k);
    }

    while (q--) {
        int a, b;
        cin >> a >> b;

        cout << prefix[b] - prefix[a - 1] << '\n';
    }

    return 0;
}