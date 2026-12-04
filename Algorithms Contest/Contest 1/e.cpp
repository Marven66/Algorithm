#include <iostream>
#include <vector>
#include <algorithm>

using ll = long long;
using namespace std;

ll bs(vector<ll> &v, ll x, ll left, ll right)
{
    if (left > right)
        return left;

    ll mid = ( left + right )/ 2;

    if (v[mid] >= x)
    {
        return bs(v, x, left, mid - 1);
    }
    else
    {
        return bs(v, x, mid + 1, right);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    ll q;
    ll i;
    cin >> n;
    vector<ll> v(n);
    for (size_t i = 0; i < n; i++)
    {
        cin >> v[i];
        if (i > 0)
            v[i] += v[i - 1];
    }
    cin >> q;
    while (q--)
    {
        ll x;
        cin >> x;
        cout << bs(v, x, 0, n - 1) + 1 << endl;
    }

    return 0;
}