#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

string a, b;

// Brute-force LCS length
int lcs(int i, int j) {
    if (i == 0 || j == 0) return 0;
    if (a[i-1] == b[j-1])
        return 1 + lcs(i-1, j-1);
    return max(lcs(i-1, j), lcs(i, j-1));
}

// Brute-force reconstruction of one LCS string
string build(int i, int j) {
    if (i == 0 || j == 0) return "";
    if (a[i-1] == b[j-1])
        return build(i-1, j-1) + a[i-1];
    if (lcs(i-1, j) >= lcs(i, j-1))
        return build(i-1, j);
    return build(i, j-1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> a >> b;
    cout << build(a.size(), b.size()) << "\n";
    return 0;
}
