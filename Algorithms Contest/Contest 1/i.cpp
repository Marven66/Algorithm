#include <iostream>
#include <vector>

using namespace std;

using ll = long long;


bool count(int i, int sum, vector<int>& a, int n) {
    if (i == n) {
        return sum % 360 == 0; 
    }

    if (count(i + 1, sum + a[i], a, n)) {
        return true;
    }

    if (count(i + 1, sum - a[i], a, n)) {
        return true;
    }
    return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    if (count(0, 0, a, n) == true) 
        cout << "YES" << endl;
    else if (count(0, 0, a, n) == false) 
        cout << "NO" << endl;
    

    return 0;
}