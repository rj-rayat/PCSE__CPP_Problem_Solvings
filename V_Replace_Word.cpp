#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >>s;
    
    int pos = s.find("EGYPT");
    int len = 5;
    while (pos != string::npos)
    {
        s.replace(pos, len, " ");
        pos = s.find("EGYPT");
    }
    
    cout << s;
    return 0;
}