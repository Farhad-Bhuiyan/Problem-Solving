#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--)
    {
        long long x,k;
        cin >> x >> k;
        long long mn = (3*k)/2;
        long long mx = (5*k + 1)/2;
        if(mn<=x && x<=mx)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}