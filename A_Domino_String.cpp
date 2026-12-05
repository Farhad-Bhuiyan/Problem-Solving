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
        long long n;
        cin >> n;
        string x;
        cin >> x;
        stack<char> st;
        for (int i = n - 1; i >= 0; i--)
        {
            if (st.empty())
            {
                st.push(x[i]);
            }
            else
            {
                while (!st.empty() && x[i] != st.top())
                {
                    st.pop();
                }
                st.push(x[i]);
            }
        }
        cout << st.size() << endl;
    }

    return 0;
}