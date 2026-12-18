#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        bool is_sorted = false;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        vector<int> v2(v);
        sort(v2.begin(), v2.end());
        for (int i = 0; i < n; i++)
        {
            if (v == v2)
            {
                is_sorted = true;
            }
        }
        if (is_sorted == true)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}