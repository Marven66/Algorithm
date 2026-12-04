#include <iostream>
#include <vector>
using namespace std;

void solve2(vector<int> &a, vector<int> &ans, int left, int right, int depth)
{
    if (left > right)
        return;

    int mx = left;

    for (int i = left; i <= right; i++)
    {
        if (a[i] > a[mx])
        {
            mx = i;
        }
    }

    ans[mx] = depth;

    solve2(a, ans, left, mx - 1, depth + 1);
    solve2(a, ans, mx + 1, right, depth + 1);
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<int> a(n);
        vector<int> ans(n);

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        solve2(a, ans, 0, n - 1, 0);

        for (int i = 0; i < n; i++)
        {
            cout << ans[i] << " ";
        }

        cout << endl;
    }

    return 0;
}
