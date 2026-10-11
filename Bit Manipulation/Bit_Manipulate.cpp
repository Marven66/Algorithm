#include <iostream>
using namespace std;

int rightRotate( int n, int d){
    return (n >> d) | (n << (32-d)); // since n is int, # of bits in n is 32
}

bool isPowerOfTwo(int x) {
    if (x <= 0)
        return false;
    else {
        while (x % 2 == 0)
            x /= 2;
        return (x == 1);
    }
}
bool isPowerOfTwo_BitManipulation(int x) {
    if (x <= 0)
        return false;

    return (x & (x - 1)) == 0;
}

int main()
{
    int n = 5;
    cout << ~n << endl;
    int a = 5;
    int b = 3;
    cout << (a & b) << endl;
    cout << (a | b) << endl;
    cout << (a ^ b) << endl;
    cout << (1 << 1) << endl; // 1 * 2^1
    cout << (5 << 1) << endl;  // 5 * 2^1
    cout << (5 << 2) << endl;  // 5 * 2^2
    cout << (4 >> 1 ) << endl; // 4 / 2^1
    cout << rightRotate(5,2) << endl;
    cout << isPowerOfTwo(8) <<endl;
    cout << isPowerOfTwo(7) <<endl;
    cout << isPowerOfTwo_BitManipulation(8) <<endl;
    cout << isPowerOfTwo_BitManipulation(7) <<endl;



    return 0;
}

