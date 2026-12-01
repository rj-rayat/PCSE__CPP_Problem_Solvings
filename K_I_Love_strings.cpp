#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    while (n--)
    { 
        string s, t;
        cin >> s >> t;

        int s_len = s.size();
        int t_len = t.size();

        int i;
        for (i = 0; i < s_len && i < t_len; i++)
        {
            cout << s[i] << t[i];
            
        }

        if (i < s_len)
        {
            for (i; i < s_len; i++)
            {
                cout << s[i];
            }
        }
        if (i < t_len)
        {
            for (i; i < t_len; i++)
            {
                cout << t[i];
            }
        }
        cout << endl ;
        
    }

   
    return 0;
}