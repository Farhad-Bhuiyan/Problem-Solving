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
        string x;
        cin >> x;
        long long ans =0;
        long cu=0;
        for(int i=1;i<n;i++)
        {
            bool fl = ((x[i]=='L' || x[i]=='R') == (x[i-1]=='L' || x[i-1]=='R'));
            if(!fl)
            {
                cu = i;
            }
            else if(x[i]!=x[i-1])
            {
                ans += (i-cu);
            }
        }
        cout << ans << endl;
    }


    return 0;
}