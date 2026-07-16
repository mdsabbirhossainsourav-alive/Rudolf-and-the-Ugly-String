#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        string s;
        cin >> n;
        cin >> s;
        int ans = 0;
        for(int i=0; i<n; i++)
        {
            if(i+2 < n)
            {
                string str = s.substr(i,3);
                if(str == "map" || str == "pie")
                {
                    ans++;
                    i+=2; 
                }
            }
        }
        cout << ans << endl;
    }
    return 0;
}