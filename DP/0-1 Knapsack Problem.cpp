#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

typedef long long ll;
const int N = 105;
const int WN = 100005;

int n, W;
int w[N], v[N];
ll dp[N][WN];

ll solve(int i, int cap) {
    if (i == n || cap == 0) return 0;
    if (dp[i][cap] != -1) return dp[i][cap];
    ll skip = solve(i + 1, cap);
    ll take = (w[i] <= cap) ? v[i] + solve(i + 1, cap - w[i]) : 0;
    return dp[i][cap] = max(skip, take);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> W;
    for (int i = 0; i < n; i++) cin >> w[i] >> v[i];

    memset(dp, -1, sizeof(dp));
    cout << solve(0, W) << "\n";
    return 0;
}
