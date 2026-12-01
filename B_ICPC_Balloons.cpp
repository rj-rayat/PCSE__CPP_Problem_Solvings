#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        char a[n];

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        char new_s[n];
        int count = 0;
        for (int i = 0; i < n; i++)
        {
            
                
                new_s[i] = a[i];

                for (int j = 0; j < strlen(new_s); j++)
                {
                    if (a[i] != new_s[i])
                    {
                        count = count + 2;
                        new_s[i] = a[i];
                    }
                    else
                    {
                        count++;
                    }
                }
        }

        cout << count << endl;

        
    }
    return 0;
}