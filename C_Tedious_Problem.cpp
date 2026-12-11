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
        long long n,k;
        cin >> n >> k;
        long long p=0;
        bool fl = true;
        string s;
        for(int i=0;i<n;i++)
        {
            long long x;
            cin >> x;
            long long v[3] = {x, x+k, x*k};
            char c[3] = {'-','+','*'};
            long long b = LLONG_MAX;
            char ch;
            for(int j=0;j<3;j++)
            {
                if(v[j]>=p && v[j]<b)
                {
                    b = v[j];
                    ch = c[j];
                }
            }
            if(b==LLONG_MAX)
            {
                fl = false;
            }
            else 
            {
                p=b;
                s+=ch;
            }
        }
        if(fl)
        {
            cout << s << endl;
        }
        else
        {
            cout << -1 << endl;
        }
    }

    return 0;
}