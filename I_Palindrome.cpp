#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;

    int i = 0;
    int j = s.size() - 1;

    int result = 1;
    while (i < j)
    {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;

        if (s[i] != s[j])
        {
            result = 0;
            break;
        }

        i++;
        j--;
    }

    if (result == 1)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
    return 0;
}