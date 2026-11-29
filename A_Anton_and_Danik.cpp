#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    char s[n];

    
    for (int i = 0; i < n; i++)
    {
        cin >> s[i];
    }

    int A = 0;
    int D = 0;

    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'A')
        {
            A++;
        }
        else if ('D')
        {
            D++;
        }
    }

    if ( A > D)
    {
        cout << "Anton" << endl;
    }
    else if (D > A)
    {
        cout << "Danik" << endl;
    }
    else
    {
        cout << "Friendship" << endl;
    }

    
    return 0;
}