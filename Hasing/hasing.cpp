#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

// ===== 1. Direct-Address Table (functions) =====
void insert(vector<int>& table, vector<bool>& used, int key, int value) {
    if (key < 0 || key >= (int)table.size()) {
        cout << "Key " << key << " out of bounds\n";
        return;
    }
    table[key] = value;
    used[key] = true;
}

bool search(const vector<int>& table, const vector<bool>& used, int key, int& value) {
    if (key >= 0 && key < (int)table.size() && used[key]) {
        value = table[key];
        return true;
    }
    return false;
}

void remove(vector<bool>& used, int key) {
    if (key >= 0 && key < (int)used.size()) used[key] = false;
}

// ===== 2. Division Method: h(k) = k mod m =====
int divisionMethod(int key, int m) {
    return abs(key) % m;
}

// ===== 3. Multiplication Method: h(k) = floor(m * frac(k * A)) =====
int multiplicationMethod(int key, int m) {
    double A = 0.6180339887;
    return (int)(m * fmod(abs(key) * A, 1.0));
}

// ===== 4. Mid-Square Method: take the middle digits of k^2 =====
int midSquareMethod(int key, int m) {
    long long sq = (long long)abs(key) * abs(key);

    int digits = 0;
    for (long long t = sq; t > 0; t /= 10) digits++;
    if (digits < 2) return (int)(sq % m);

    int start = digits / 2 - 1;     // first middle digit
    int drop = digits - start - 2;  // digits after the middle pair
    long long d = 1;
    for (int i = 0; i < drop; i++) d *= 10;

    return (int)((sq / d) % 100 % m);
}

// ===== 5. Folding Method: split the key into chunks and sum them =====
int foldingMethod(int key, int m, int chunk = 2) {
    long long k = abs(key);

    int digits = 0;
    for (long long t = k; t > 0; t /= 10) digits++;
    if (digits == 0) digits = 1;

    long long sum = 0;
    for (int i = 0; i < digits; i += chunk) {
        int remaining = digits - i;
        int take = min(chunk, remaining);

        long long d = 1;   // shift to reach this chunk
        for (int j = 0; j < remaining - take; j++) d *= 10;

        long long mod = 1; // size of this chunk
        for (int j = 0; j < take; j++) mod *= 10;

        sum += (k / d) % mod;
    }
    return (int)(sum % m);
}

// ===== Main =====
int main() {
    cout << "===== HASHING ALGORITHMS =====\n";

    // 1. Direct-Address Table
    vector<int> table(10, 0);
    vector<bool> used(10, false);
    insert(table, used, 3, 300);
    insert(table, used, 7, 700);

    cout << "\n[1] Direct-Address Table\n";
    int value;
    if (search(table, used, 3, value)) cout << "Key 3 -> " << value << "\n";
    else cout << "Key 3 -> not found\n";
    if (search(table, used, 5, value)) cout << "Key 5 -> " << value << "\n";
    else cout << "Key 5 -> not found\n";

    // The other hash methods
    int key = 12345, m = 101; // prime table size
    cout << "\nKey = " << key << ", m = " << m << "\n";
    cout << "[2] Division:       " << divisionMethod(key, m) << "\n";
    cout << "[3] Multiplication: " << multiplicationMethod(key, m) << "\n";
    cout << "[4] Mid-Square:     " << midSquareMethod(key, m) << "\n";
    cout << "[5] Folding:        " << foldingMethod(key, m) << "\n";

    return 0;
}
