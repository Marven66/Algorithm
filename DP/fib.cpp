#include <iostream>
#include <algorithm>

using namespace std;
using ll = long long;

const int N = 1e5 + 5;
const ll MOD = 1e9 + 7;

ll dp[N];


// int fib(int n) {
//   if (n <= 1)
//     return n;
//   return fib(n - 1) + fib(n - 2); // O( 2^n)
// }



ll DpFib(int n) {
    if (n <= 1)
        return n;

    if (dp[n] != -1)
        return dp[n];

    ll res = (DpFib(n - 1) + DpFib(n - 2)) % MOD;

    return dp[n] = res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    fill(dp, dp + N, -1);

    int n;
    cin >> n;

    cout << DpFib(n) << '\n';
    cou << "Hello World" <<endl;
    return 0;
}
