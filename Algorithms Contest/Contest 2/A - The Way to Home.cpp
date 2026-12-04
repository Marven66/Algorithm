#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

typedef long long ll;
const int N = 105;
const int MAX = 1e9;

int dp[N][N];


int n , d;
string s;
int solve(int i , int k)
{
    if(i==n-1) return 0;
    if(k == 0) return MAX;

    if(dp[i][k] != -1 ) return dp[i][k];
    
    dp[i][k]  = solve(i , k-1);
    if(i+k < n && s[i+k] == '1') dp[i][k] = min(dp[i][k]  , 1 + solve(i+k , d) );
    
    
    
    return dp[i][k];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(dp, -1, sizeof(dp));

    cin >> n >> d;
    cin >> s;

    
    int ans = solve(0 , d);
    cout << (ans == MAX ? -1 : ans) << '\n';
    
    return 0;
}