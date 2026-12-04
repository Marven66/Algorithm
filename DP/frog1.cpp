#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
#define el "\n"
const int N = 1e5 + 5 , INF = 1e9;




/*
4-Question:
1- What does my function return?  number of way to return n from step i
2- What parameters describe where i am? i 
3- What options do i have from here? i+1 ; i+2
4- When do i stop? i == n ; i > n;
*/




ll dp[N];
int n;
int arr[N];
ll solve(int i)
{
    if (i == n-1 ) return 0;
    if(i>n) return INF;

    if(dp[i] != -1)return dp[i];

    dp[i] = min(abs(arr[i+1] - arr[i])+solve(i+1) ,abs(arr[i+1] - arr[i]) + solve(i+2));

    return dp[i];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(dp, -1, sizeof(dp));

    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << solve(0) << el;
    
    return 0;
}