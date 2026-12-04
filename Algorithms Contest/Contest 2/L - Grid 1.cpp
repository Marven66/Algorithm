#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
#define el "\n"
const int N = 1005 , MOD = 1e9 + 7;

ll dp[N][N];
int h , w;
char arr[N][N];

ll solve(int i , int j )
{
    if(i >= h || j >= w) return 0;
    if (arr[i][j] == '#') return 0;
    if (i == h-1 && j == w-1)return 1;

    if(dp[i][j] != -1) return dp[i][j];


    return dp[i][j] = (solve(i + 1 , j ) + solve(i , j+1))%MOD;

}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(dp, -1, sizeof(dp));

    cin >> h >> w;
    for (int i = 0; i < h; i++)
    {
        for(int j = 0 ; j < w ; j++) cin >> arr[i][j];
    }

    cout << solve(0,0) << el;
    
    return 0;
}