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
        vector<long long>a(n+1);
        for(int i=1;i<=n;i++)
        {
            long long x;
            cin >> x;
            a[x]=i;
        }
        long long ans = 0;
        long long cur = 1;
        for(int i=n;i>=1;i--)
        {
            ans += abs(cur-a[i]);
            cur = a[i];
        }
        cout << ans << endl;
    }

    return 0;
}