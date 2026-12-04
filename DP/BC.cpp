#include <cstring>
#include <iostream>

using namespace std;

typedef long long ll;
const int N = 1005;

ll dp[N][N];

ll solve(int k, int n) {
  if (k == 0 || k == n)
    return 1;

  if (k > n || k < 0)
    return 0;

  if (dp[n][k] != -1)
    return dp[n][k];

   dp[n][k] = solve(k, n - 1) + solve(k - 1, n - 1);

  return dp[n][k];
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  memset(dp, -1, sizeof(dp));
  int n;
  int k;
  cin >> n >> k;
  cout << solve(k, n) << "\n";

  return 0;
}
