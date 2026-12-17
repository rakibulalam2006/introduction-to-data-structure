#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v = {1, 2, 3, 4, 5, 6};
    // vector<int> v2 = {100, 200, 300};

    // v.push_back(6);
    // v.push_back(7);
    // v.pop_back();
    // v.pop_back();
    // v.pop_back();

    // v.insert(v.begin() + 2, v2.begin(), v2.end());
    // v.erase(v.begin() + 1, v.begin() + 4);
    // replace(v.begin(), v.end() - 2, 2, 100);
    // for (int x : v)
    // {
    //     cout << x << " ";
    // }

    // auto it = find(v.begin(), v.end(), 2);
    // cout << *it << endl;
    // if (it == v.end())
    // {
    //     cout << "Not Found";
    // }
    // else
    // {
    //     cout << "Found";
    // }

    // Element access
    // cout << v[3] << endl;
    // cout << v.at(3) << endl;
    // cout << v.back() << endl;
    // cout << v.front() << endl;

    for (auto ite = v.begin(); ite < v.end(); ite++)
    {
        cout << *ite << endl;
    }

    return 0;
}