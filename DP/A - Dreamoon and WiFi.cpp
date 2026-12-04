#include <algorithm>
#include <iomanip>
#include <iostream>

using namespace std;

const int N = 11;

int n, target;
string s1, s2;

double dp[N][21];

double solve(int i, int pos) {
  if (i == n)
    return pos == target ? 1.0 : 0.0;

  if (dp[i][pos + 10] != -1.0)
    return dp[i][pos + 10];

  if (s2[i] == '+')
    return dp[i][pos + 10] = solve(i + 1, pos + 1);

  if (s2[i] == '-')
    return dp[i][pos + 10] = solve(i + 1, pos - 1);

  return dp[i][pos + 10] =
             .5 * solve(i + 1, pos + 1) + 0.5 * solve(i + 1, pos - 1); // ?
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cin >> s1 >> s2;

  n = s1.size();

  for (char c : s1)
    target += (c == '+') ? 1 : -1;

  fill(&dp[0][0], &dp[0][0] + N * 21, -1.0);

  cout << fixed << setprecision(12) << solve(0, 0) << '\n';

  return 0;
}
