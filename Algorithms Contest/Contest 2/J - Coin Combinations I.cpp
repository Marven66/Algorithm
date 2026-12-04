#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
#define el "\n"
const int N = 1e6 + 5 , MOD = 1e9 + 7;

ll dp[N];

int n;
ll x;
ll arr[N];


ll solve( int rem)
{
    if(rem == 0 ) return 1;
    if(rem< 0 ) return 0;

    if(dp[rem] != -1) return dp[rem];

    dp[rem] = 0;
    for (int i = 0; i < n; i++)
    {
        if(rem >= arr[i]) dp[rem] = (dp[rem] + solve(rem - arr[i]))%MOD;
    }
    

    return dp[rem];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(dp, -1, sizeof(dp));


    cin >> n >> x;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i] ;
    }
    cout << solve(x) << el;
    return 0;
}