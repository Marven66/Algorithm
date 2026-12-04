#include <bits/stdc++.h>
using namespace std;

int greedy(int n) {                          // n in cents
    vector<int> coins = {500, 100, 25, 10, 1};
    int steps = 0;
    size_t j = 0;
    while (n > 0 && j < coins.size()) {
        if (coins[j] <= n) {                 // coin FITS → take it
            n -= coins[j];
            steps++;
        } else {
            j++;                             // too big → next coin
        }
    }
    return steps;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;                                // input in cents
    cout << greedy(n) << "\n";
    return 0;
}