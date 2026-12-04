#include <iostream>
#include <vector>

using namespace std;

using ll = long long;

ll sum(ll k, ll i)
{
    if (i <= k)
        return i * (i + 1) / 2;

    ll j = i - k;
    return (k * (k + 1) / 2) + (j * k) - (j * (j + 1) / 2);
}



ll bs(ll k, ll x, ll l, ll r)
{
    while (l < r)
    {
        ll mid = (l + r) / 2;
        if (sum(k, mid) >= x)
            r = mid;
        else
            l = mid + 1;
    }
    return l;
}


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    while (n--)
    {
        ll k, x;
        cin >> k >> x;

        if (x >= k * k)
            cout << 2 * k - 1 << endl;
        else
            cout << bs(k, x, 1, 2 * k - 1) << endl;
    }




    return 0;
}