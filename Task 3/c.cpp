#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N, M, K;
    cin >> N >> M >> K;

    vector<long long> H(N), B(M);

    for (int i = 0; i < N; i++) {
        cin >> H[i];
    }

    for (int i = 0; i < M; i++) {
        cin >> B[i];
    }

    sort(H.begin(), H.end());
    sort(B.begin(), B.end());

    int i = 0, j = 0;
    int count = 0;

    while (i < N && j < M) {
        if (H[i] <= B[j]) {
            count++;
            i++;
            j++;
        } 
        else {
            j++;
        }

        if (count == K) {
            cout << "Yes\n";
            return 0;
        }
    }

    cout << "No\n";

    return 0;
}