#include <algorithm>
#include <cstring>
#include <iostream>
#include <string>


using namespace std;

typedef long long ll;
const int N = 3005;

int dp[N][N];
string a;
string b;
int solve(int i, int j) {
  if (i == 0 || j == 0)
    return 0;
  if (dp[i][j] != -1)
    return dp[i][j];
  if (a[i - 1] == b[j - 1])
    return dp[i][j] = 1 + solve(i - 1, j - 1);
  return dp[i][j] = max(solve(i - 1, j), solve(i, j - 1));
}



string build(int i, int j) {
    if (i == 0 || j == 0) return "";
    if (a[i-1] == b[j-1])
        return build(i-1, j-1) + a[i-1];  
    if (solve(i-1, j) >= solve(i, j-1))
        return build(i-1, j);
    return build(i, j-1);
}


int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cin >> a >> b;
  memset(dp, -1, sizeof(dp));
  solve(a.size(), b.size());
  cout << build(a.size(), b.size()) << "\n";

  return 0;
}
