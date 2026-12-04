#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
#define el "\n"
const int N = 1e6 + 5 , INF = 1e9;

ll dp[N];
ll n;
ll solve(ll n)
{
    if(n == 0) return 0;

    if(dp[n] != -1) return dp[n];

    ll temp = n;
    dp[n] = INF;
    while(temp > 0){
        ll rem = temp % 10;

        if(rem!=0) dp[n] = min(dp[n] , 1 + solve(n - rem));
        temp /= 10;
    }





    return dp[n];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(dp, -1, sizeof(dp));


    cin >> n;
    cout << solve(n) << el;
    return 0;
}