#include <iostream>
#include <vector>
using namespace std;

using ll = long long;

ll diff(ll n, vector<ll> &p, ll i, ll sum1, ll sum2)
{
    if (i == n)
        if (sum1 >= sum2)
            return (sum1 - sum2);
        else
            return (sum2 - sum1);

    ll group1 = diff(n, p, i + 1, sum1 + p[i], sum2);

    ll group2 = diff(n, p, i + 1, sum1, sum2 + p[i]);

    if (group1 >= group2)
        return group2;
    else
        return group1;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;

    vector<ll> p(n);

    for (size_t i = 0; i < n; i++)
    {
        cin >> p[i];
    }

    cout << diff(n, p, 0, 0, 0) << endl;

    return 0;
}