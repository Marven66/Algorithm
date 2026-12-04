#include <iostream>
using namespace std;

using ll = long long;

const ll M = 1000000007;

ll powering(int x, int n)
{
    if (n == 0)
        return 1;

    ll power = powering(x, n / 2);
    ll module = (power * power) % M;
    if (n % 2 == 0)
        return module;
    else
        return x * module % M;
}

int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        ll x, y;
        cin >> x >> y;
        cout << powering(x, y) << endl;
    }

    return 0;
}