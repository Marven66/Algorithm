#include <iostream>
#include <vector>
using namespace std;

void solve(vector<int>& a, vector<int>& ans, int l, int r, int depth)
{
    if (l > r)
        return;

    int mx = l;

    for (int i = l + 1; i <= r; i++)
    {
        if (a[i] > a[mx])
            mx = i;
    }
    

    ans[mx] = depth;

    solve(a, ans, l, mx - 1, depth + 1);
    solve(a, ans, mx + 1, r, depth + 1);
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<int> a(n), ans(n);

        for (int i = 0; i < n; i++)
            cin >> a[i];

        solve(a, ans, 0, n - 1, 0);

        for (int i = 0; i < n; i++)
            cout << ans[i] << " ";

        cout << endl;
    }

    return 0;
}

