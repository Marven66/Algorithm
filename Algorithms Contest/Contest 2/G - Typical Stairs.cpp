#include <iostream>
#include <cstring>

using namespace std;

typedef long long ll;
const int N = 1e5 + 5;
const int MOD = 1000000007;
ll dp[N];

int n;
int m;
int a[N];

ll solve(int j)
{
    if( j == n) return 1;
    if(j>n)return 0;

    if(dp[j] != -1) return dp[j];

    for(int i = 0 ; i < m ;  i ++){
        if(j == a[i]) return dp[j] = 0;
    }
    
    dp[j] = (solve(j+1) + solve(j+2))%MOD;
    
    return dp[j];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(dp, -1, sizeof(dp));

    cin >> n >> m;
    
    for(int i = 0 ; i < m ;  i ++) cin >> a[i];

    cout << solve(0) << '\n';


    
    return 0;
}