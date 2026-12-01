#include <bits/stdc++.h>
using namespace std;

int main() {

    freopen("bcount.in", "r", stdin);
    freopen("bcount.out", "w", stdout);

    int n, q;
    cin >> n >> q;

    vector<int> prefix1(n + 1, 0);
    vector<int> prefix2(n + 1, 0);
    vector<int> prefix3(n + 1, 0);
    for (int i = 1; i <= n; i++) {

        int x;
        cin >> x;

        prefix1[i] = prefix1[i - 1];
        prefix2[i] = prefix2[i - 1];
        prefix3[i] = prefix3[i - 1];

        if (x == 1)
            prefix1[i]++;

        else if (x == 2)
            prefix2[i]++;

        else
            prefix3[i]++;
    }

    while (q--) {

        int a, b;
        cin >> a >> b;

        int breed1 = prefix1[b] - prefix1[a - 1];
        int breed2 = prefix2[b] - prefix2[a - 1];
        int breed3 = prefix3[b] - prefix3[a - 1];

        cout << breed1 << " "
             << breed2 << " "
             << breed3 << "\n";
    }

    return 0;
}