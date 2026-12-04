#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
#define el "\n"
const int N = 1e5 + 5 , M = 4 , INF = 1e9;

ll dp[N][M];

ll arr[N][M];
int n;



ll solve(int i , int act)
{
    if(i == n) return 0;
    if(dp[i][act] != -1 )return dp[i][act];
    dp[i][act] = 0;
    for (int j = 0; j < 3; j++)
    {
        if(j == act) continue;
        dp[i][act] = max(dp[i][act] , arr[i][j] + solve(i + 1 , j));
    }




    return dp[i][act];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(dp, -1, sizeof(dp));

    cin >> n;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin >> arr[i][j];
        }
    }

    cout << solve(0 , 3) << el;
    

    return 0;
}