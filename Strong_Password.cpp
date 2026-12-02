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
        long long ans=0;
        for(int i=0;i<n-2;i++)
        {
            if(x[i] == x[i+1] && x[i+1] == x[i+2])
            {
                ans++;
                i+=2;
            }
        }  
        cout << ans << endl; 
    }

    return 0;
}