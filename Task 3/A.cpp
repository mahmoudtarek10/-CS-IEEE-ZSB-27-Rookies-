#include <iostream>
using namespace std;

int main() {
    long long n;
    int k;
    cin >> n >> k;

    long long left = 1, right = n;

    while (left < right) {
        long long mid = (left + right) / 2;
        long long total = mid;
        long long x = mid;

        while (x >= k) {
            x /= k;
            total += x;
        }

        if (total >= n)
            right = mid;
        else
            left = mid + 1;
    }

    cout << left << endl;

    return 0;
}