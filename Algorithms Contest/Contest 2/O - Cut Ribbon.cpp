#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
#define el "\n"
const int N = 1e5 + 5;

ll dp[N];
int n;

int arr[3];
ll solve(int rem)
{
    if (rem == 0)
        return 0;
    if (rem < 0)
        return -2222222222222222;

    if (dp[rem] != -1)
        return dp[rem];

    dp[rem] = -2222222222222222;
    for (int i = 0; i < 3; i++)
    {
        dp[rem] = max(dp[rem], solve(rem - arr[i]) + 1);
    }

    return dp[rem];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(dp, -1, sizeof(dp));
    cin >> n;
    for (int i = 0; i < 3; i++)
    {
        cin >> arr[i];
    }
    cout << solve(n) << el;
    return 0;
}