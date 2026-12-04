#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
#define el "\n"
#define long long;
const int N = 1e6 + 5 , INF = 1e9;

ll dp[N];



/*
4-Question:
1- What does my function return?  Min number of coins 
2- What parameters describe where i am? The remaing sum
3- What options do i have from here? subtract coin[i]
4- When do i stop? rem == 0
*/

int n,m;
int arr[N];
ll solve(int rem)
{
    if (rem ==0) return 0;
    if(rem < 0) return INF;

    if(dp[rem] != -1 ) return dp[rem];


    dp[rem] = INF;
    for (size_t i = 0; i < n; i++)
    {
        dp[rem] = min(dp[rem] ,1 + solve(rem - arr[i + 1]));
    }
    

    return dp[rem];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(dp, -1, sizeof(dp));

    cin >> n >> m;
    for (size_t i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    
    cout << (solve(m) == INF ? -1 : solve(m));

    return 0;
}

