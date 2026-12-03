#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> x(n);

    for (int i = 0; i < n; i++) {
        cin >> x[i];
    }

    sort(x.begin(), x.end());

    int q;
    cin >> q;

    while (q--) {
        int m;
        cin >> m;

        int ans = upper_bound(x.begin(), x.end(), m) - x.begin();

        cout << ans << '\n';
    }

    return 0;
}