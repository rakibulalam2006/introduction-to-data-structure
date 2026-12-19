#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int space = 0;
    int space2 = n - 3;
    int mid = n / 2;
    // 1
    for (int i = 0; i <= mid; i++)
    {

        for (int j = 1; j <= space; j++)
        {
            cout << " ";
        }
        if (i == mid)
        {
            cout << "X";
        }
        else
        {
            cout << "\\";
        }

        for (int j = 0; j <= space2; j++)
        {
            cout << " ";
        }
        if (i == mid)
        {
        }
        else
        {
            cout << "/";
        }
        cout << endl;
        space++;
        space2 -= 2;
    }
    // 2
    space = space - 2;
    space2 = 0;
    for (int i = mid + 1; i < n; i++)
    {

        for (int j = 1; j <= space; j++)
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

        for (int j = 0; j <= space2; j++)
        {
            cout << " ";
        }
        if (i == mid)
        {
        }
        else
        {
            cout << "\\";
        }
        cout << endl;
        space--;
        space2 += 2;
    }

    return 0;
}
// \     /
//  \   /
//   \ /
//    X
//   / \
//  /   \
// /     \
