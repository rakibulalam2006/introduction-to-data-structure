#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n, m;
        cin >> n >> m;
        
        string s1, s2;
        cin >> s1 >> s2;

        int min_len = min(n, m);

        for (int j = 0; j < min_len; j++)
        {
            if (s1[j] == s2[j])
            {
                cout << s1[j];
            }
            else
            {
                break;
            }
        }
        cout << endl;
    }

    return 0;
}