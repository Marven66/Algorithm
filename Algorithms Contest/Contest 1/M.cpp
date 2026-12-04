#include <iostream>
#include <vector>
#include <math.h>

using namespace std;

typedef long long ll;


void hanoi(int n, int a, int b, int c)
{

    if (n == 1)
    {
        cout << a << " " << c << endl;
        return;
    }
    hanoi(n - 1, a, c, b);
    cout << a << " " << c << endl;


    hanoi(n - 1, b, a, c);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    cout << (pow(2,n) -1) << endl;
    hanoi(n, 1, 2, 3);

    return 0;
}