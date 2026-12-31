#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    for (int j = 0; j < t; j++)
    {
        int n;
        cin >> n;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int total_sum = 0;
        for (int i = 0; i < n; i++)
        {
            total_sum = total_sum + a[i];
        }
        bool fla = false;
        for (int i = 0; i < n; i++)
        {
            int net_sum = total_sum - a[i];
            if (net_sum % 2 == 0)
            {
                fla = true;
                break;
            }
        }
        if (fla == true)
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << "No" << endl;
        }
    }
}
