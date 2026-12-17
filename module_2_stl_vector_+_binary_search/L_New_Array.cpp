#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n];
    int b[n];
    int c[n * 2];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    copy(b, b + n, c);
    copy(a, a + n, c + n);
    for (int i = 0; i < n * 2; i++)
    {
        cout << c[i] << " ";
    }

    return 0;
}