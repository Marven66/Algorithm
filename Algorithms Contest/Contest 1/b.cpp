#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int bs(vector<int> &prices, int x, int k)
{
    int left = 0;
    int right = k;

    while (left < right)
    {
        int mid = left + (right - left) / 2;

        if (prices[mid] <= x)
            left = mid + 1;
        
        else
            right = mid;

    }

    return left;
}

int main()
{
    int k;
    int n;
    cin >> k;

    vector<int> prices(k);
    for (size_t i = 0; i < k; i++)
    {
        cin >> prices[i];
    }

    cin >> n;
    sort(prices.begin(), prices.end());


    while (n--)
    {
        int x;
        cin >> x;

        cout << bs(prices , x  , k) << endl;
    }



    
    return 0;
}