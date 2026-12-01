#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    freopen("bcount.in", "r", stdin);
    freopen("bcount.out", "w", stdout);
    int n;
    cin >> n;

    vector<long long> v(n + 1);
    vector<long long> prefix1(n + 1, 0);
    vector<long long> prefix2(n + 1, 0);

    for (int i = 1; i <= n; i++) {
        cin >> v[i];
        prefix1[i] = prefix1[i - 1] + v[i];
    }

    vector<long long> sorted(v.begin() + 1, v.end());
    sort(sorted.begin(), sorted.end());

    for (int i = 1; i <= n; i++) {
        prefix2[i] = prefix2[i - 1] + sorted[i - 1];
    }

    int m;
    cin >> m;

    while (m--) {
        int type, l, r;
        cin >> type >> l >> r;

        if (type == 1) {
            cout << prefix1[r] - prefix1[l - 1] << '\n';
        } 
        else {
            cout << prefix2[r] - prefix2[l - 1] << '\n';
        }
    }

    return 0;
}