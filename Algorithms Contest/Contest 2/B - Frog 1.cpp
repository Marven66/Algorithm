#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;

typedef long long ll;
const int N = 1e5 + 5;

int dp[N];
int h[N];
int n;

int solve(int i )
{
    if(i == n - 1 ) return 0;
    if(dp[i] != -1 ) return dp[i];

    dp[i] = abs(h[i] - h[i+1]) + solve(i+1);
    if (i + 2 < n) dp[i] = min(dp[i], abs(h[i] - h[i+2]) + solve(i+2));

    
    return dp[i];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(dp, -1, sizeof(dp));


    cin >> n;
    for (int i = 0; i < n; i++) cin >> h[i];

    cout << solve(0) << '\n';
    
    return 0;
}