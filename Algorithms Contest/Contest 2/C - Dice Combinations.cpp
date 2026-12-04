#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
#define el "\n"
const ll N = 1e6 + 5 ,MOD = 1e9 + 7;

ll dp[N];

int n;




ll solve(int sum)
{
    if(sum == n) return 1;
    if(sum > n) return 0;
    if(dp[sum] != -1)return dp[sum];
    dp[sum] = 0;

    for(int i = 1; i <= 6; i++)
    {
        dp[sum] = (dp[sum] + solve(sum + i)) %MOD;
    }

    return dp[sum];
}




int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(dp, -1, sizeof(dp));
    cin >> n;
    cout << solve(0) << el;
    return 0;
}
