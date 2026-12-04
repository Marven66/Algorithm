#include <iostream>
using namespace std;

string pattern(int n){
    if (n==1)
        return "A";
     return pattern(n-1) + char('A' +(n-1)) + pattern(n-1);
}


int main()
{
    int n;
    cin >> n;
    cout << pattern(n);
    return 0;
}