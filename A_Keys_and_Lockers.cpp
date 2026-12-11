#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while(t--)
    {
        long long n;
        cin >> n;
        vector<long long>a(n);
        long long ans=INT_MAX;
        for(long long &i:a)
        {
            cin >> i;
            if(i%3==0 || i%3==1)
            {
                ans = min(ans,i);
            }
        }
        if(ans == INT_MAX)
        {
            cout << -1 << endl;
        }
        else
        {
            cout << ans << endl;
        }
    }

    return 0;
}