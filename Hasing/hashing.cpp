#include <iostream>
using namespace std;

int hashFunction(int key, int tableSize) {
    return key % tableSize;
}

int main() {
    int tableSize = 10;
    int keys[] = {25, 36, 47, 58, 69};

    for (int key : keys) {
        cout << "Key: " << key
             << ", Hash index: "
             << hashFunction(key, tableSize)
             << endl;
    }

    return 0;
}
