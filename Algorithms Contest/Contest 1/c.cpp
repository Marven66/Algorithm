#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
using ll = long long;

void prefixSum(vector<int> &a, vector<ll> &b, int i)
{
    if (i == a.size())
        return;

    b[i + 1] = b[i] + a[i];

    prefixSum(a, b, i + 1);
}

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> v(n);
    for (size_t i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    vector<int> sorted = v;
    sort(sorted.begin(), sorted.end());

    vector<ll> prefix(n + 1, 0);
    vector<ll> sortedPrefix(n + 1, 0);
    prefixSum(v, prefix, 0);
    prefixSum(sorted, sortedPrefix, 0);

    int k;
    cin >> k;
    while (k--)
    {
        int m;
        cin >> m;
        int l;
        cin >> l;
        int r;
        cin >> r;
        if (m == 1)
        {

            cout << prefix[r] - prefix[l - 1] << endl;
        }
        else if (m == 2)
        {
            cout << sortedPrefix[r] - sortedPrefix[l - 1] << endl;
        }
    }




    return 0;
}