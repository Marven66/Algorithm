
#include <algorithm>
#include <iostream>

using namespace std;

typedef long long ll;
const int N = 1e5 + 5;

ll dp[N];
ll coins[N];

ll solve(int n) {
  if (n == 0)
    return 0;
  if (n == 1)
    return coins[0];

  if (dp[n] != -1)
    return dp[n];

  return dp[n] = max(solve(n - 1), coins[n - 1] + solve(n - 2));
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int k;
  cin >> k;
  int counter = 1;
  while (k--) {
    fill(dp, dp + N, -1);
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
      cin >> coins[i];
    }
    cout << "Case " << counter++ << ": " << solve(n) << '\n';
  }

  return 0;
}
