#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;

    int e = 0, g =0 , y = 0, p = 0, t = 0;
    for (char c : s)
    {
        if (c == 'E' || c == 'e')
        {
            e++;
        }
        else if (c == 'G' || c == 'g')
        {
            g++;
        }
        else if (c == 'Y' || c == 'y')
        {
            y++;
        }
        else if (c == 'P' || c == 'p')
        {
            p++;
        }
        else if (c == 'T' || c == 't')
        {
            t++;
        }
    }

    int minimum = min({e, g, y, p, t});
    cout << minimum << endl;
    return 0;
}