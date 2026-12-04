#include <bits/stdc++.h>


using namespace std;

typedef long long ll;
const int N = 1e5 + 5;

ll dp[N];


int n;

/*
4-Question:
1- What does my function return? 
2- What parameters describe where i am? 
3- What options do i have from here?
4- When do i stop?
*/
ll solve(int i)
{
    if(i == n)  return 1;
    if(i>n) return 0;

    if(dp[i] != -1) return dp[i];

    dp[i] = solve(i + 1) + solve(i+2);
    
    return dp[i];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(dp, -1, sizeof(dp));

    cin >> n;
    
    cout << solve(1) << "\n";
    
    return 0;
}
