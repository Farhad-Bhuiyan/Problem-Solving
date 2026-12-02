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
        vector<bool>fl(n+1,false);
        for(int i=1;i<=n;i++)
        {
            for(int j=i;j<=n;j+=i)
            {
                fl[j] = !fl[j];
            }
            if(fl[i] && i+1 <=n)
            {
                fl[i+1] = !fl[i+1];
            }
        }
        long long ans=0;
        for(int i=1;i<=n;i++)
        {
            if(fl[i])ans++;
        }
        cout << ans << endl;
    }

    return 0;
}