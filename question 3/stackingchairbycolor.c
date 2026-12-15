
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, h;
    cin >> n >> h;

    vector<int> chair(n);

    for (int i = 0; i < n; i++)
    {
        cin >> chair[i];
    }

    unordered_map<int, int> mp;

    for (int i = 0; i < n; i++)
    {
        mp[chair[i]]++;
    }

    int ans = 0;
    int empty = 0;

    for (auto it : mp)
    {
        if (it.first == 0)
            continue;

        int cnt = it.second;

        int stacks = (cnt + h - 1) / h;

        ans += stacks;

        empty += (stacks * h) - cnt;
    }

    int zero = mp[0];

    int m = max(0, zero - empty);

    int s = (m + h - 1) / h;

    ans += s;

    cout << ans << endl;

    return 0;
}
