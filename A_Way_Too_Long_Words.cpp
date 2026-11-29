#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    cin.ignore();
    for (int i = 1; i <= n; i++)
    {
        string s;
        getline(cin, s);
        

        if (s.size() > 10)
        {
            int count = 0;
            for (int j = 1; j<s.size()-1; j++ )
            {
                count++;
            }
            cout << s[0] << count << s.back() << endl;

        }
        else
        {
            cout << s << endl;
        }
        
    }
    return 0;
}