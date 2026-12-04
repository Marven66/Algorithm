#include <iostream>
#include <vector>
#include <algorithm>

using ll = long long;

using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    

    int k;
    cin >> k;
    while(k--)
    {
        int x;
        cin >> x;
        vector<int>v(x);
        int counter = 0;
        for (size_t i = 0; i < x; i++)
        {
            cin >>v[i];
            counter^=v[i];
            
        }
        if(x%2 != 0)
        {
            cout << counter << endl;
        }
        else if (counter == 0)
            cout << 3 << endl;
        
        else
            cout << -1 << endl;
        
        
    }



    return 0;
}
