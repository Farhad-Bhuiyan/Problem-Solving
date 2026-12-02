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
        long long n,x,y;
        cin >> n >> x >> y;
        vector<long long>a(n),b(n);
        for(long long &i:a)cin >> i;
        for(long long &j:b)cin >> j;
        x--,y--;
        long long bx=b[x];
        long long by=b[y];

        long long ans=a[x]*a[y];
        long long low = min(bx,by);
        long long high = max(bx,by);

        for(int i=0;i<n;i++)
        {
            if(i==x || i ==y)
            {
                continue;
            }
            if(b[i]>low && high > b[i])
            {
                ans += (a[x]+a[y])*a[i];
            }
        }
        cout << ans << endl;
    }

    return 0;
}