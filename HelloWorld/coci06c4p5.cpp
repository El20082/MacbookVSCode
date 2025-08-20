#include <bits/stdc++.h>
using namespace std;

vector<int> add;
vector<int> cur;

void build(int lvl)
{
    vector<int> ans;
    ans.push_back(1);
    int cnt = lvl - 1;
    int addat = 0;
    for (int i = 1; i <= cur.size(); ++i)
    {
        if (i == cnt)
        {
            ans.push_back(cur[i - 1] * 2 + 1);
            cnt += add[addat];
            addat++;
        }
        else
            ans.push_back(cur[i - 1] * 2);
    }
    cnt = lvl - 1;
    for (int i = 1; i <= cur.size(); ++i)
    {
        if (i == cnt)
        {
            ans.push_back(cur[i - 1] * 2);
            cnt += add[addat];
            addat++;
        }
        else
            ans.push_back(cur[i - 1] * 2 + 1);
    }
    cur.clear();
    cur.insert(cur.end(), ans.begin(), ans.end());
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    if (N == 1)
        cout << 1 << endl;
    else
    {
        cur.push_back(1);
        add.push_back(1);
        for (int i = 2; i <= N; ++i)
        {
            vector<int> prev;
            prev.insert(prev.end(), add.begin(), add.end());
            add.clear();
            add.insert(add.end(), prev.begin(), prev.end());
            add.push_back(i);
            add.insert(add.end(), prev.begin(), prev.end());
            build(i);
        }
        cout << cur[0];
        for (int i = 1; i < cur.size(); ++i)
            cout << " " << cur[i];
        cout << endl;
    }
}