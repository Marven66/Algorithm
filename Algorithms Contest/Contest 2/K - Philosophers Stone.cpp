#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
#define el "\n"
const int N = 105 , INF = -1e9;

ll dp[N][N];

int t , h ,w ;

int arr[N][N];

ll solve(int i , int j)
{
    if(i >= h || j >= w || j < 0) return INF;
    if (i == h-1) return arr[i][j];
    if(dp[i][j] != -1) return dp[i][j];
    dp[i][j] = INF;
    
    dp[i][j] = arr[i][j] + max(solve(i+1 , j), max(solve(i+1 , j+1) , solve(i+1 , j-1)));
    
    

    return dp[i][j];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    cin >> t;

    while (t--)
    {
        memset(dp, -1, sizeof(dp));


    cin >> h >> w;

    for (int i = 0; i < h; i++)
    {
        for (int j = 0; j < w; j++)
        {
            cin >> arr[i][j];
        }
        
    }
    
    int ans = 0;

    for (int k = 0; k < w; k++)
    {
        if (ans < solve(0, k)) ans = solve(0, k);
    }
    cout << ans << el;
}


    

    return 0;
}