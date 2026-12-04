#include <iostream>
using namespace std;


int powering(int x, int n){
    if(n == 0) return 1;        // base case: x^0 = 1
    if(n == 1) return x;        // base case: x^1 = x
    if(n % 2 == 0)              // even exponent
        return powering(x, n / 2) * powering(x, n / 2);
    else                        // odd exponent
        return x * powering(x, n / 2) * powering(x, n / 2);
}

int fastpowering(int x , int n){
    if(n == 0) return 1;
    if(n == 1) return x; 
    int ans = fastpowering(x*x , n/2);

    if(n%2 == 0) return ans;
    else if (n%2 != 0) return x*ans;
}


int main()
{
    cout << "2^2  = " << powering(2, 2) << endl;
    cout << "2^10 = " << powering(2, 10) << endl;
    cout << "3^5  = " << powering(3, 5) << endl;
    cout << "(using fast powering)3^5  = " << fastpowering(3, 5) << endl;
    cout << "5^0  = " << powering(5, 0) << endl;
    cout << "5^1  = " << powering(5, 1) << endl;
    return 0;
}