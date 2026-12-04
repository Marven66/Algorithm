#include <iostream>
#include <vector>
using namespace std;



int bs(int n, int k, int left, int right)
{
    if (left > right)
        return left; 

    int mid = (right + left) / 2;

    int sum = 0;
    int x = mid;

    while (x > 0)
    {
        sum += x;
        x /= k;
    }

    if (sum >= n)
        return bs(n, k, left, mid - 1);
    else
        return bs(n, k, mid + 1, right);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;
    cout << bs(n, k, 1, n) << endl;

    return 0;
}