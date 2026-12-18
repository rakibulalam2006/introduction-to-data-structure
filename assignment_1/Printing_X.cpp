#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int space = n - 1;
    int mid = n / 2;
    for (int i = 0; i < n; i++)
    {

        for (int j = 0; j <= space; j++)
        {
            cout << " ";
        }
        if (i == mid)
        {
            cout << "X";
        }
        else
        {
            cout << "/";
        }
        cout << endl;
        space--;
    }

    return 0;
}
